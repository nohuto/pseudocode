/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1801DB6C0
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x180021700 (ShellConstructMessageStringW.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801DC330 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x1801DCE20 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1801DD34C (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x1801DD5EC (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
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
  __int64 v21; // rax
  int v22; // eax
  void *v23; // rax
  __int64 v24; // r10
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v34; // [rsp+48h] [rbp-C0h]
  struct _tagpropertykey v35; // [rsp+58h] [rbp-B0h] BYREF
  int v36; // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+7Ch] [rbp-8Ch]
  int v38; // [rsp+80h] [rbp-88h]
  int v39; // [rsp+84h] [rbp-84h]
  HLOCAL hMem; // [rsp+88h] [rbp-80h]
  HLOCAL v41; // [rsp+90h] [rbp-78h]
  HLOCAL v42; // [rsp+98h] [rbp-70h]
  HLOCAL v43; // [rsp+A0h] [rbp-68h]
  __int64 v44; // [rsp+A8h] [rbp-60h]
  int v45; // [rsp+B0h] [rbp-58h]
  _DWORD v46[6]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR *v47; // [rsp+D0h] [rbp-38h]
  _BYTE v48[16]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v49[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_DWORD *)(a1 + 36) = a5;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v48) >= 0
    && (v48[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v13, (__int64)&FilterControl_Show_Start, v14);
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
      v35.pid = *(_DWORD *)(a1 + 128);
      v35.fmtid = v20;
      inited = CFilterControl::_GetColumnName((CFilterControl *)a1, &v35, v49, v19);
      if ( inited >= 0 )
      {
        memset_0(&v36, 0, 0x40uLL);
        v37 = 0;
        v36 = v12 & 1;
        v21 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        if ( !v21 )
          v21 = *(_QWORD *)(a1 + 88) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( !v21 )
          v37 = 2 - ((v12 & 8) != 0);
        v39 = 0;
        v38 = 2 - ((v12 & 8) != 0);
        v44 = *(_QWORD *)(a1 + 96);
        v22 = 32777;
        if ( (v12 & 2) != 0 )
          v22 = 33929;
        v45 = v22;
        if ( (a5 & 2) != 0 )
        {
          v22 |= 0x4000u;
          v45 = v22;
        }
        if ( (v12 & 0x10) != 0 )
        {
          v22 |= 0x2000u;
          v45 = v22;
        }
        if ( (v12 & 0x20) != 0 )
          v45 = v22 | 0x100;
        hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v49);
        v41 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v49);
        v42 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v49);
        v23 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v49);
        v24 = *v15;
        v25 = 350;
        v43 = v23;
        if ( a9 )
          v25 = a9;
        v26 = 200;
        LODWORD(v34) = v25;
        if ( a8 > 200 )
          v26 = a8;
        HIDWORD(v34) = v26;
        inited = (*(__int64 (__fastcall **)(__int64, __int64, int *, __int64, __int64, unsigned __int16 *, __int64))(*(_QWORD *)v24 + 24LL))(
                   v24,
                   a6,
                   &v36,
                   a7,
                   v34,
                   v49,
                   (a1 + 8) & -(__int64)(a1 != 0));
        if ( inited < 0 )
          goto LABEL_45;
        if ( (a5 & 1) != 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McTemplateU0(v27, (__int64)&FilterControl_PopulateFilters_Start, v28);
          if ( *(_DWORD *)(a1 + 156) )
          {
            CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              McTemplateU0(v29, (__int64)&FilterControl_PopulateFilters_Stop, v30);
          }
          else
          {
            LoadStringW(g_hinst, 0x8552u, Buffer, 260);
            memset_0(v46, 0, 0x58uLL);
            v31 = *v15;
            v47 = Buffer;
            v46[0] = 1;
            inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v31 + 32LL))(
                       v31,
                       1LL,
                       1LL,
                       v46);
          }
        }
        if ( inited < 0 )
          goto LABEL_45;
        inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v15 + 128LL))(*v15, 100LL);
        if ( (v12 & 4) != 0 )
          goto LABEL_45;
        if ( v38 )
        {
          v32 = 1LL;
        }
        else if ( v37 )
        {
          v32 = 0LL;
        }
        else
        {
          if ( !v39 )
          {
LABEL_45:
            LocalFree(hMem);
            LocalFree(v41);
            LocalFree(v42);
            LocalFree(v43);
            goto LABEL_46;
          }
          v32 = 2LL;
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v15 + 120LL))(*v15, v32, 0xFFFFFFFFLL);
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v16, (__int64)&FilterControl_Show_Stop, v18);
  return (unsigned int)inited;
}
