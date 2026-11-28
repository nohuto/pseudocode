/*
 * XREFs of sub_180002C6C @ 0x180002C6C
 * Callers:
 *     sub_180002BE0 @ 0x180002BE0 (sub_180002BE0.c)
 *     sub_180002FE0 @ 0x180002FE0 (sub_180002FE0.c)
 * Callees:
 *     sub_180002EB4 @ 0x180002EB4 (sub_180002EB4.c)
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180005750 @ 0x180005750 (sub_180005750.c)
 *     sub_1800060B8 @ 0x1800060B8 (sub_1800060B8.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetItemFromDataObject @ 0x180031010 (SHGetItemFromDataObject.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800641C0 @ 0x1800641C0 (sub_1800641C0.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180002C6C(__int64 a1, char a2)
{
  unsigned int v4; // edi
  IDataObject *v5; // rbx
  __int64 v6; // rsi
  int v7; // edx
  int v8; // ecx
  int v9; // r15d
  unsigned int *v11; // rax
  unsigned int *v12; // rbx
  int v13; // r14d
  __int64 v14; // r12
  STGMEDIUM v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  _QWORD v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v18; // [rsp+68h] [rbp-A0h]
  int v19; // [rsp+6Ch] [rbp-9Ch]
  __int64 v20; // [rsp+70h] [rbp-98h]
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-70h] BYREF
  int v26; // [rsp+A0h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-60h]
  int v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  v4 = 0;
  v5 = *(IDataObject **)(a1 + 64);
  *(_QWORD *)&v15.tymed = v5;
  if ( v5 )
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->AddRef)(v5);
  ppv = 0LL;
  sub_18001DEC0(&ppv);
  if ( SHGetItemFromDataObject(v5, DOGIF_DEFAULT, &stru_1805F46A0, &ppv) < 0 )
    goto LABEL_18;
  pszPath = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  sub_1800B14A0(&pszPath);
  v6 = -1LL;
  v23 = -1LL;
  v24 = -1LL;
  if ( (int)sub_180002F2C(ppv, &pszPath) >= 0 )
  {
    LOWORD(v17[0]) = word_1806D54E6;
    v17[1] = 0LL;
    v18 = 1;
    v19 = -1;
    LODWORD(v20) = 1;
    *(_OWORD *)&v15.hBitmap = 0LL;
    v16 = 0LL;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, HBITMAP *))v5->lpVtbl->GetData)(v5, v17, &v15.hBitmap) < 0 )
      goto LABEL_6;
    v11 = (unsigned int *)GlobalLock(v15.pUnkForRelease);
    v12 = v11;
    if ( v11 )
    {
      v4 = *v11;
      v13 = 0;
      if ( (int)v11[1] > 0 )
      {
        while ( 1 )
        {
          v14 = 131LL * v13;
          if ( (SHELL32_850((LPCWCH)&v12[v14 + 3], pszPath) & 0xA) != 0 )
            break;
          if ( ++v13 >= (int)v12[1] )
            goto LABEL_25;
        }
        v4 = v12[v14 + 2];
      }
LABEL_25:
      GlobalUnlock(v15.pUnkForRelease);
    }
    ReleaseStgMedium((LPSTGMEDIUM)&v15.hBitmap);
    if ( !v4 )
    {
LABEL_6:
      v4 = sub_1800060B8(a1);
      if ( !v4 )
      {
        sub_180005750(*(_QWORD *)(a1 + 40), 0x8000LL, pszPath2);
        v25 = 0LL;
        v26 = -1;
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_28;
        do
          ++v6;
        while ( pszPath[v6] );
        if ( (int)sub_180062A10(v8, v7, (_DWORD)pszPath, v6) >= 0 && (unsigned int)sub_180002EB4(&v25) )
LABEL_28:
          v4 = 4;
        else
          v4 = PathIsSameRootW(pszPath, pszPath2) + 1;
        sub_1800641C0(&v25);
      }
    }
  }
  sub_1800B14A0(&pszPath);
  if ( !v4 )
LABEL_18:
    v4 = 1;
  v9 = a2 & 3;
  if ( v4 == 2 )
  {
    if ( v9 == 1 )
      v4 = 1;
  }
  else if ( v4 == 1 && v9 == 2 )
  {
    v4 = 2;
  }
  sub_18001DEC0(&ppv);
  sub_18001D3AC(&v15);
  return v4;
}
