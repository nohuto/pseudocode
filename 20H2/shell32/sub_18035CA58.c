/*
 * XREFs of sub_18035CA58 @ 0x18035CA58
 * Callers:
 *     sub_18035C780 @ 0x18035C780 (sub_18035C780.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800641C0 @ 0x1800641C0 (sub_1800641C0.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801B6E30 (DragQueryFileAorW.c)
 *     sub_1801E6218 @ 0x1801E6218 (sub_1801E6218.c)
 *     sub_18022AB6C @ 0x18022AB6C (sub_18022AB6C.c)
 *     sub_180268E9C @ 0x180268E9C (sub_180268E9C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18035CA58(__int64 a1, __int64 a2, _QWORD *a3, WCHAR *a4, __int64 a5, _DWORD *a6)
{
  unsigned int v10; // esi
  unsigned __int64 v11; // rbx
  int v12; // ebx
  BOOL v13; // eax
  int v14; // edi
  _BOOL8 v15; // r15
  __int64 v16; // rcx
  int i; // edi
  signed int v18; // ecx
  __int64 v19; // r8
  _WORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  char *v23; // rcx
  __int64 v24; // r9
  signed __int64 v25; // rax
  __int16 v26; // dx
  char *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  const WCHAR *v30; // r8
  void *v31; // rbx
  __int64 v33; // [rsp+20h] [rbp-E0h]
  STGMEDIUM v34; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h]
  int v37; // [rsp+58h] [rbp-A8h]
  int v38; // [rsp+5Ch] [rbp-A4h]
  int v39; // [rsp+60h] [rbp-A0h]
  void *v40; // [rsp+68h] [rbp-98h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  int v44; // [rsp+88h] [rbp-78h]
  char *v45; // [rsp+90h] [rbp-70h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a3 = 0LL;
  v10 = 0;
  v35 = 15;
  v36 = 0LL;
  v37 = 1;
  v11 = -1LL;
  v38 = -1;
  v39 = 1;
  memset(&v34, 0, sizeof(v34));
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a2 + 24LL))(a2, &v35, &v34) < 0 )
  {
    sub_180077F88();
    v40 = 0LL;
    sub_180058D2C(&v40, 0LL);
    if ( (int)sub_1801E6218(a2, word_1806D54EC, &v40) < 0 )
    {
      v31 = v40;
    }
    else
    {
      v41 = 0LL;
      v42 = -1;
      v43 = 0LL;
      v44 = -1;
      v45 = 0LL;
      v30 = (const WCHAR *)(a1 + 44);
      do
        ++v11;
      while ( v30[v11] );
      if ( (int)sub_180062A10(v29, v28, v30, v11, v33, &v45) >= 0 && (unsigned int)sub_18022AB6C((__int64)&v41, 0) )
      {
        v10 = 1;
        v31 = 0LL;
        *a3 = v40;
        *a6 = 4;
      }
      else
      {
        v31 = v40;
      }
      sub_1800641C0((__int64)&v41);
    }
    if ( v31 )
      CoTaskMemFree(v31);
  }
  else
  {
    v12 = 0;
    v13 = sub_180268E9C((const WCHAR *)(a1 + 44));
    v14 = 0;
    v15 = v13;
    while ( (unsigned int)DragQueryFileAorW(v34.hBitmap, v14, sz, 0x104u, 0, 0) )
    {
      if ( !v14 )
      {
        sub_180055790(a4, 260LL, (__int64)sz);
        PathRemoveFileSpecW(a4);
      }
      if ( v15 )
        PathQuoteSpacesW(sz);
      else
        GetShortPathNameW(sz, sz, 0x104u);
      v12 += lstrlenW(sz) + 2;
      ++v14;
    }
    if ( v12 && (int)sub_1800A6EE0(v16, 1u, v12, a3) >= 0 )
    {
      for ( i = 0; (unsigned int)DragQueryFileAorW(v34.hBitmap, i, sz, 0x104u, 0, 0); ++i )
      {
        if ( v15 )
          PathQuoteSpacesW(sz);
        else
          GetShortPathNameW(sz, sz, 0x104u);
        if ( i )
        {
          v18 = 0;
          if ( (unsigned __int64)(v12 - 1LL) > 0x7FFFFFFE )
            v18 = -2147024809;
          if ( v18 < 0 )
            goto LABEL_26;
          v19 = v12;
          v20 = (_WORD *)*a3;
          do
          {
            if ( !*v20 )
              break;
            ++v20;
            --v19;
          }
          while ( v19 );
          v18 = v19 == 0 ? 0x80070057 : 0;
          if ( v19 )
            v21 = v12 - v19;
          else
LABEL_26:
            v21 = 0LL;
          if ( v18 >= 0 )
          {
            v22 = v12 - v21;
            v23 = (char *)(*a3 + 2 * v21);
            if ( v12 != v21 )
            {
              v24 = 2147483646LL;
              v25 = (char *)L" " - v23;
              do
              {
                if ( !v24 )
                  break;
                v26 = *(_WORD *)&v23[v25];
                if ( !v26 )
                  break;
                *(_WORD *)v23 = v26;
                v23 += 2;
                --v24;
                --v22;
              }
              while ( v22 );
            }
            v27 = v23 - 2;
            if ( v22 )
              v27 = v23;
            *(_WORD *)v27 = 0;
          }
        }
        sub_18007B840((_WORD *)*a3, v12, (__int64)sz);
      }
      v10 = 1;
      *a6 = 1;
    }
  }
  ReleaseStgMedium(&v34);
  return v10;
}
