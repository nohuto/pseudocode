/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180243230
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     EnableOKButtonFromID @ 0x1800F56A4 (EnableOKButtonFromID.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x18022DC20 (DAD_DragLeave.c)
 */

__int64 __fastcall CRunDlg::Drop(HWND *this, struct IDataObject *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *EnumFormatEtc)(IDataObject *, DWORD, IEnumFORMATETC **); // rax
  __int64 (__fastcall **v9)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // rdi
  unsigned int v10; // esi
  int v11; // ebx
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // rax
  WCHAR *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  char *v18; // rax
  WCHAR v19; // r9
  WCHAR *v20; // rax
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v23; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h]
  STGMEDIUM v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall *v26)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+70h] [rbp-90h] BYREF
  _WORD v27[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+88h] [rbp-78h]
  int v30; // [rsp+8Ch] [rbp-74h]
  int v31; // [rsp+90h] [rbp-70h]
  int (*v32)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+98h] [rbp-68h]
  __int16 v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B4h] [rbp-4Ch]
  int v37; // [rsp+B8h] [rbp-48h]
  int (*v38)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+C0h] [rbp-40h]
  __int16 v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  int v43; // [rsp+E0h] [rbp-20h]
  int (*v44)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+E8h] [rbp-18h]
  __int16 v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+100h] [rbp+0h]
  int v48; // [rsp+104h] [rbp+4h]
  int v49; // [rsp+108h] [rbp+8h]
  WCHAR pszStart[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR String[520]; // [rsp+320h] [rbp+220h] BYREF

  DAD_DragLeave();
  v26 = _GetHDROPFromData;
  v38 = _GetText;
  v30 = -1;
  v36 = -1;
  v27[0] = 15;
  v42 = -1;
  v32 = _GetUnicodeText;
  v33 = 13;
  v39 = word_18067B502;
  lpVtbl = a2->lpVtbl;
  v44 = _GetText;
  v48 = -1;
  pszStart[0] = 0;
  EnumFormatEtc = lpVtbl->EnumFormatEtc;
  v28 = 0LL;
  v29 = 1;
  v31 = 1;
  v34 = 0LL;
  v35 = 1;
  v37 = 1;
  v40 = 0LL;
  v41 = 1;
  v43 = 1;
  v45 = 1;
  v46 = 0LL;
  v47 = 1;
  v49 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))EnumFormatEtc)(a2, 1LL, &v22) >= 0 )
  {
LABEL_2:
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v22 + 24LL))(
            v22,
            1LL,
            &v23,
            0LL) )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
      v9 = &v26;
      v10 = 0;
      while ( 1 )
      {
        if ( *((_WORD *)v9 + 4) == v23
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))a2->lpVtbl->GetData)(
               a2,
               &v27[20 * v10],
               &v25) >= 0 )
        {
          v11 = (*v9)(&v25, pszStart, 260u);
          ReleaseStgMedium(&v25);
          if ( v11 >= 0 )
            break;
        }
        ++v10;
        v9 += 5;
        if ( v10 >= 4 )
          goto LABEL_2;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( pszStart[0] )
  {
    GetDlgItemTextW(this[2], 12298, String, 260);
    if ( String[0] )
    {
      v12 = 520LL;
      v13 = String;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = v12 ? 520 - v12 : 0LL;
      if ( v12 )
      {
        v15 = &String[v14];
        v16 = 520 - v14;
        if ( v14 != 520 )
        {
          v17 = 2147483646LL;
          v18 = (char *)((char *)L" " - (char *)v15);
          do
          {
            if ( !v17 )
              break;
            v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
            if ( !v19 )
              break;
            *v15 = v19;
            --v17;
            ++v15;
            --v16;
          }
          while ( v16 );
        }
        v20 = v15 - 1;
        if ( v16 )
          v20 = v15;
        *v20 = 0;
      }
    }
    if ( StrChrW(pszStart, 0x20u) )
      PathQuoteSpacesW(pszStart);
    StringCchCatW(String, 520LL, (char *)pszStart);
    SetDlgItemTextW(this[2], 12298, String);
    EnableOKButtonFromID(this[2], 12298);
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
    *a5 &= 5u;
  }
  else
  {
    *a5 = 0;
  }
  return 0LL;
}
