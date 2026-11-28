/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1801DE5D0
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x180026020 (ShellConstructMessageStringW.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801DF230 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x1801DFD18 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1801E023C (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x1801E04DC (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 */

__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        IUnknown *punk,
        IUnknown *a11)
{
  char v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r15
  __int64 v16; // rcx
  int inited; // esi
  __int64 v18; // r8
  int v19; // r9d
  GUID v20; // xmm0
  int ColumnName; // eax
  __int64 v22; // rax
  int v23; // eax
  void *v24; // rax
  __int64 v25; // r10
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v35; // [rsp+48h] [rbp-C0h]
  struct _tagpropertykey v36; // [rsp+58h] [rbp-B0h] BYREF
  int v37; // [rsp+78h] [rbp-90h] BYREF
  int v38; // [rsp+7Ch] [rbp-8Ch]
  int v39; // [rsp+80h] [rbp-88h]
  int v40; // [rsp+84h] [rbp-84h]
  HLOCAL hMem; // [rsp+88h] [rbp-80h]
  HLOCAL v42; // [rsp+90h] [rbp-78h]
  HLOCAL v43; // [rsp+98h] [rbp-70h]
  HLOCAL v44; // [rsp+A0h] [rbp-68h]
  __int64 v45; // [rsp+A8h] [rbp-60h]
  __int64 v46; // [rsp+B0h] [rbp-58h]
  _DWORD v47[6]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR *v48; // [rsp+D0h] [rbp-38h]
  _BYTE v49[16]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v50[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v49) >= 0
    && (v49[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v13, &FilterControl_Show_Start, v14);
  v15 = (_QWORD *)(a1 + 64);
  inited = SHExtCoCreateFromRegKey(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"ListViewPopupControl",
             &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
             (void **)(a1 + 64));
  if ( inited >= 0 )
  {
    if ( (a5 & 1) != 0 )
      inited = CFilterControl::_InitPropertyControl((CFilterControl *)a1);
    if ( inited >= 0 )
    {
      v20 = *(GUID *)(a1 + 112);
      v36.pid = *(_DWORD *)(a1 + 128);
      v36.fmtid = v20;
      ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v36, v50, v19);
      v16 = 0LL;
      inited = ColumnName;
      if ( ColumnName >= 0 )
      {
        v46 = 0LL;
        v37 = v12 & 1;
        v22 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        v38 = 0;
        if ( !v22 )
          v22 = *(_QWORD *)(a1 + 88) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( !v22 )
          v38 = 2 - ((v12 & 8) != 0);
        v40 = 0;
        v39 = 2 - ((v12 & 8) != 0);
        v45 = *(_QWORD *)(a1 + 96);
        v23 = 32777;
        if ( (v12 & 2) != 0 )
          v23 = 33929;
        LODWORD(v46) = v23;
        if ( (a5 & 2) != 0 )
        {
          v23 |= 0x4000u;
          LODWORD(v46) = v23;
        }
        if ( (v12 & 0x10) != 0 )
        {
          v23 |= 0x2000u;
          LODWORD(v46) = v23;
        }
        if ( (v12 & 0x20) != 0 )
          LODWORD(v46) = v23 | 0x100;
        hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v50);
        v42 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v50);
        v43 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v50);
        v24 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v50);
        v25 = *v15;
        v26 = 350;
        v44 = v24;
        if ( a9 )
          v26 = a9;
        v27 = 200;
        LODWORD(v35) = v26;
        if ( a8 > 200 )
          v27 = a8;
        HIDWORD(v35) = v27;
        inited = (*(__int64 (__fastcall **)(__int64, __int64, int *, __int64, __int64, unsigned __int16 *, __int64))(*(_QWORD *)v25 + 24LL))(
                   v25,
                   a6,
                   &v37,
                   a7,
                   v35,
                   v50,
                   (a1 + 8) & -(__int64)(a1 != 0));
        if ( inited < 0 )
          goto LABEL_45;
        if ( (a5 & 1) != 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McTemplateU0(v28, &FilterControl_PopulateFilters_Start, v29);
          if ( *(_DWORD *)(a1 + 156) )
          {
            CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              McTemplateU0(v30, &FilterControl_PopulateFilters_Stop, v31);
          }
          else
          {
            LoadStringW(g_hinst, 0x8552u, Buffer, 260);
            memset_0(v47, 0, 0x58uLL);
            v32 = *v15;
            v48 = Buffer;
            v47[0] = 1;
            inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v32 + 32LL))(
                       v32,
                       1LL,
                       1LL,
                       v47);
          }
        }
        if ( inited < 0 )
          goto LABEL_45;
        inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v15 + 128LL))(*v15, 100LL);
        if ( (v12 & 4) != 0 )
          goto LABEL_45;
        if ( v39 )
        {
          v33 = 1LL;
        }
        else if ( v38 )
        {
          v33 = 0LL;
        }
        else
        {
          if ( !v40 )
          {
LABEL_45:
            LocalFree(hMem);
            LocalFree(v42);
            LocalFree(v43);
            LocalFree(v44);
            goto LABEL_46;
          }
          v33 = 2LL;
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v15 + 120LL))(*v15, v33, 0xFFFFFFFFLL);
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v16, &FilterControl_Show_Stop, v18);
  return (unsigned int)inited;
}
