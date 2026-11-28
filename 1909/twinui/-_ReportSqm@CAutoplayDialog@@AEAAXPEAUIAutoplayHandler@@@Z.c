/*
 * XREFs of ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x180177DE4
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180171E90 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180175D98 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180160F80 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1801702D0 (-_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z.c)
 */

void __fastcall CAutoplayDialog::_ReportSqm(CAutoplayDialog *this, struct IAutoplayHandler *a2)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  HSTRING v5; // rbx
  HSTRING v6; // rdi
  unsigned int v7; // r8d
  __int64 v8; // rdx
  const WCHAR *v9; // rdx
  HSTRING *v10; // rcx
  __int64 v11; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  BOOL v13; // eax
  int v14; // eax
  int v15; // eax
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  int v18; // eax
  bool v19; // cf
  int v20; // eax
  const WCHAR *v21; // rcx
  BOOL v22; // r15d
  int v23; // r14d
  const WCHAR *v24; // rdx
  int v25; // eax
  int v26; // r9d
  int v27; // edx
  int v28; // r8d
  __int64 v29; // rax
  bool v30; // zf
  int v31; // r8d
  int v32; // r9d
  _WORD *v33; // rax
  int v34; // r10d
  int v35; // edx
  PCWSTR v36; // rax
  unsigned int v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING v39; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v40; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v42[16]; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+70h] [rbp-90h]
  int v44; // [rsp+74h] [rbp-8Ch]
  int v45; // [rsp+78h] [rbp-88h]
  int v46; // [rsp+80h] [rbp-80h]
  int v47; // [rsp+84h] [rbp-7Ch]
  BOOL v48; // [rsp+88h] [rbp-78h]
  int v49; // [rsp+90h] [rbp-70h]
  int v50; // [rsp+94h] [rbp-6Ch]
  BOOL v51; // [rsp+98h] [rbp-68h]
  int v52; // [rsp+A0h] [rbp-60h]
  int v53; // [rsp+A4h] [rbp-5Ch]
  int v54; // [rsp+A8h] [rbp-58h]
  _BYTE v55[16]; // [rsp+B0h] [rbp-50h] BYREF
  int v56; // [rsp+C0h] [rbp-40h]
  int v57; // [rsp+C4h] [rbp-3Ch]
  int v58; // [rsp+C8h] [rbp-38h]
  int v59; // [rsp+D0h] [rbp-30h]
  int v60; // [rsp+D4h] [rbp-2Ch]
  BOOL v61; // [rsp+D8h] [rbp-28h]
  int v62; // [rsp+E0h] [rbp-20h]
  __int64 v63; // [rsp+E4h] [rbp-1Ch]
  int v64; // [rsp+F0h] [rbp-10h]
  int v65; // [rsp+F4h] [rbp-Ch]
  int v66; // [rsp+F8h] [rbp-8h]
  int v67; // [rsp+100h] [rbp+0h]
  int v68; // [rsp+104h] [rbp+4h]
  int v69; // [rsp+108h] [rbp+8h]
  int v70; // [rsp+110h] [rbp+10h]
  int v71; // [rsp+114h] [rbp+14h]
  int v72; // [rsp+118h] [rbp+18h]
  int v73; // [rsp+120h] [rbp+20h]
  int v74; // [rsp+124h] [rbp+24h]
  int v75; // [rsp+128h] [rbp+28h]
  int v76; // [rsp+130h] [rbp+30h]
  int v77; // [rsp+134h] [rbp+34h]
  int v78; // [rsp+138h] [rbp+38h]
  int v79; // [rsp+140h] [rbp+40h]
  int v80; // [rsp+144h] [rbp+44h]
  int v81; // [rsp+148h] [rbp+48h]

  memset_0(v42, 0, 0xF0uLL);
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = 0LL;
  v6 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( dword_1805D7DCC > *(_DWORD *)(ThreadLocalStoragePointer[(unsigned int)tls_index] + 64LL) )
  {
    Init_thread_header(&dword_1805D7DCC);
    if ( dword_1805D7DCC == -1 )
    {
      *(DEVPROPKEY *)byte_1805D64F0 = DEVPKEY_DeviceContainer_ModelName;
      dword_1805D6504 = 0;
      qword_1805D6508 = 0LL;
      *(DEVPROPKEY *)byte_1805D6510 = DEVPKEY_DeviceContainer_PrimaryCategory;
      dword_1805D6524 = 0;
      qword_1805D6528 = 0LL;
      Init_thread_footer(&dword_1805D7DCC);
    }
  }
  if ( (int)DevGetObjectProperties(2LL, (char *)this + 32, 0LL, 2LL) < 0 )
    goto LABEL_24;
  v7 = v37;
  if ( v37 != 2 )
    goto LABEL_23;
  do
  {
    if ( *(_DWORD *)(v41 + 48LL * (_QWORD)v5 + 16) == 8194 )
    {
      v8 = *(_QWORD *)(v41 + 48LL * (_QWORD)v5) - *(_QWORD *)&DEVPKEY_DeviceContainer_ModelName.fmtid.Data1;
      if ( !v8 )
        v8 = *(_QWORD *)(v41 + 48LL * (_QWORD)v5 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ModelName.fmtid.Data4;
      if ( !v8 )
      {
        v9 = *(const WCHAR **)(v41 + 48LL * (_QWORD)v5 + 40);
        if ( v9 )
        {
          if ( *(_DWORD *)(v41 + 48LL * (_QWORD)v5 + 32) == 18 )
          {
            v10 = &v40;
LABEL_20:
            Windows::Internal::String::_InitializeHelper(v10, v9);
            v7 = v37;
            goto LABEL_21;
          }
        }
      }
    }
    if ( *(_DWORD *)(v41 + 48LL * (_QWORD)v5 + 16) == 97 )
    {
      v11 = *(_QWORD *)(v41 + 48LL * (_QWORD)v5) - *(_QWORD *)&DEVPKEY_DeviceContainer_PrimaryCategory.fmtid.Data1;
      if ( !v11 )
        v11 = *(_QWORD *)(v41 + 48LL * (_QWORD)v5 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_PrimaryCategory.fmtid.Data4;
      if ( !v11 )
      {
        v9 = *(const WCHAR **)(v41 + 48LL * (_QWORD)v5 + 40);
        if ( v9 )
        {
          if ( *(_DWORD *)(v41 + 48LL * (_QWORD)v5 + 32) == 18 )
          {
            v10 = &v39;
            goto LABEL_20;
          }
        }
      }
    }
LABEL_21:
    v5 = (HSTRING)(unsigned int)((_DWORD)v5 + 1);
  }
  while ( (unsigned int)v5 < v7 );
  v5 = v39;
  v6 = v40;
LABEL_23:
  DevFreeObjectProperties(v7, v41);
LABEL_24:
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v5, 0LL);
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v42, StringRawBuffer);
  v30 = *((_DWORD *)this + 34) == 0;
  v45 = *((_DWORD *)this + 88);
  v13 = !v30;
  v43 = 16;
  v30 = *((_DWORD *)this + 33) == 0;
  v48 = v13;
  v44 = 1;
  v51 = !v30;
  v14 = *((_DWORD *)this + 82);
  v46 = 16;
  v47 = 1;
  v49 = 16;
  v50 = 1;
  if ( (v14 & 0x10) != 0 )
    v15 = 1;
  else
    v15 = ((unsigned __int8)v14 >> 4) & 2;
  v16 = (const unsigned __int16 *)*((_QWORD *)this + 43);
  v52 = 16;
  v54 = v15;
  v53 = 1;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v55, v16);
  if ( a2
    && (*(int (__fastcall **)(struct IAutoplayHandler *, int *, _QWORD, _QWORD, char *, unsigned int *, __int64 *))(*(_QWORD *)a2 + 216LL))(
         a2,
         &v38,
         0LL,
         0LL,
         byte_1805D64F0,
         &v37,
         &v41) >= 0 )
  {
    v58 = v38 == 0;
  }
  else
  {
    v58 = 2;
  }
  v30 = *((_QWORD *)this + 42) == 0LL;
  v57 = 1;
  v56 = 16;
  v61 = !v30;
  v59 = 16;
  v60 = 1;
  v62 = 16;
  v63 = 1LL;
  v17 = CAutoPlayHandlerChooser::_CountHandlers(this, 1, 0);
  v64 = 16;
  v66 = v17;
  v65 = 1;
  v18 = CAutoPlayHandlerChooser::_CountHandlers(this, 0, 0);
  v67 = 16;
  v69 = v18;
  v68 = 1;
  v72 = CAutoPlayHandlerChooser::_CountHandlers(this, 0, 1);
  v19 = *((_DWORD *)this + 83) != 0;
  v71 = 1;
  v74 = 1;
  v70 = 16;
  v73 = 16;
  v20 = *((_DWORD *)this + 32);
  v21 = (const WCHAR *)*((_QWORD *)this + 43);
  v75 = (*((_DWORD *)this + 35) != 0 ? 2 : 0) | (*((_DWORD *)this + 36) != 0) | (v19 ? 4 : 0);
  v22 = v21 != 0LL;
  v23 = v20 != 0 ? 2 : 0;
  if ( !v21 || (v24 = (const WCHAR *)*((_QWORD *)this + 3)) == 0LL || (v25 = StrCmpIW(v21, v24), v26 = 4, v25) )
    v26 = 0;
  v27 = *((_DWORD *)this + 37);
  if ( !v27 || (v28 = 8, *((_DWORD *)this + 38)) )
    v28 = 0;
  v19 = *((_DWORD *)this + 74) != 0;
  v76 = 16;
  v29 = *((_QWORD *)this + 3);
  v77 = 1;
  v30 = *((_DWORD *)this + 32) == 0;
  v78 = v26 | v28 | v22 | v23 | (v19 ? 0x10 : 0);
  v31 = v29 != 0 ? 2 : 0;
  v32 = v27 != 0 ? 4 : 0;
  v33 = (_WORD *)*((_QWORD *)this + 54);
  v34 = *((_DWORD *)this + 118) != 0 ? 8 : 0;
  if ( !v33 || (v35 = 16, !*v33) )
    v35 = 0;
  v19 = *((_QWORD *)this + 55) != 0LL;
  v79 = 16;
  v80 = 1;
  v81 = !v30 | v31 | v32 | v34 | v35 | (v19 ? 0x20 : 0);
  WinSqmAddToStreamEx(0LL, 8856LL, 15LL, v42, 0);
  v36 = WindowsGetStringRawBuffer(v6, 0LL);
  WinSqmSetString(0LL, 10505LL, v36);
  if ( v6 )
    WindowsDeleteString(v6);
  if ( v5 )
    WindowsDeleteString(v5);
}
