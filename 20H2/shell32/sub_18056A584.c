/*
 * XREFs of sub_18056A584 @ 0x18056A584
 * Callers:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180568E30 @ 0x180568E30 (sub_180568E30.c)
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 *     sub_18056A19C @ 0x18056A19C (sub_18056A19C.c)
 *     sub_18056A374 @ 0x18056A374 (sub_18056A374.c)
 *     sub_18056A7A4 @ 0x18056A7A4 (sub_18056A7A4.c)
 */

__int64 __fastcall sub_18056A584(int a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  int v6; // esi
  int v7; // r14d
  char v8; // di
  int *v9; // rdx
  int v10; // eax
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-59h]
  __int64 v13; // [rsp+40h] [rbp-39h] BYREF
  LPVOID Src; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  __int64 v16; // [rsp+58h] [rbp-21h] BYREF
  char v17[32]; // [rsp+60h] [rbp-19h] BYREF
  char v18[32]; // [rsp+80h] [rbp+7h] BYREF

  *a2 = 0LL;
  if ( (int)sub_18056A7A4(a1, (int)L"Slideshow", (int)L"ImagesRootPIDL", 1, 0LL, (LPITEMIDLIST)&Src, 0LL) < 0 )
  {
    v4 = sub_18056A7A4(a1, (int)L"Slideshow", (int)L"ImagesRoot", 1, 0LL, (LPITEMIDLIST)&Src, 0LL);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  v5 = 0LL;
  v6 = 0;
  v16 = 0LL;
  v7 = 0;
LABEL_4:
  v8 = 1;
  LOBYTE(v13) = 1;
  do
  {
    LODWORD(pidl1) = v6;
    if ( (int)sub_180056860(v17, 16LL, (const char *)L"%s%u", L"Item", pidl1) < 0 )
    {
      v8 = 0;
      LOBYTE(v13) = 0;
      goto LABEL_18;
    }
    pv = 0LL;
    if ( v7 )
    {
      LODWORD(pidl1) = v7;
      if ( (int)sub_180056860(v18, 16LL, (const char *)L"%s%u", L"Slideshow", pidl1) < 0 )
        goto LABEL_18;
      v9 = (int *)v18;
    }
    else
    {
      v9 = (int *)L"Slideshow";
    }
    v10 = sub_18056A7A4(a1, (int)v9, (int)v17, 0, (LPCITEMIDLIST)Src, (LPITEMIDLIST)&pv, (__int64)&v13);
    if ( v10 >= 0 )
    {
      if ( !v5 )
      {
        v10 = sub_18056A374(64, &v16);
        v5 = v16;
      }
      if ( v10 < 0 || (int)sub_180568E30((__int64 *)v5, (__int64)pv) < 0 )
        CoTaskMemFree(pv);
    }
    v8 = v13;
LABEL_18:
    if ( !v8 && (!v7 || v6) )
    {
      v6 = 0;
      ++v7;
      goto LABEL_4;
    }
    ++v6;
  }
  while ( v8 );
  v4 = sub_18056A19C((unsigned __int16 *)Src, 0LL, a2);
  if ( v4 < 0 )
  {
LABEL_26:
    if ( v5 )
      sub_180569408(v5);
  }
  else if ( v5 )
  {
    *(_QWORD *)(*a2 + 16LL) = v5;
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = v16;
    goto LABEL_26;
  }
  CoTaskMemFree(Src);
  return (unsigned int)v4;
}
