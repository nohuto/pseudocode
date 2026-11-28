/*
 * XREFs of SubstituteBusNames @ 0x1C0029240
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C00285F4 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     HexToString @ 0x1C000BC44 (HexToString.c)
 *     RtlStringCchCopyW @ 0x1C000DDEC (RtlStringCchCopyW.c)
 *     WStrLen @ 0x1C00102C8 (WStrLen.c)
 */

wchar_t *__fastcall SubstituteBusNames(_WORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v5; // r9d
  _WORD *v6; // r8
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ecx
  unsigned int v10; // r9d
  __int64 v11; // rax
  bool v12; // zf
  unsigned int v13; // r12d
  unsigned int v14; // edi
  wchar_t *result; // rax
  wchar_t *v16; // rsi
  int v17; // ebx
  __int64 v18; // rbp
  _WORD *v19; // r9
  int v20; // eax
  __int64 v21; // r8
  int v22; // r13d
  char *v23; // rdx
  __int64 v24; // rcx
  signed __int64 v25; // r10
  __int16 v26; // ax
  char *v27; // rax
  __int64 v28; // r15
  unsigned int v29; // ecx
  __int64 v30; // r11
  __int16 *v31; // r9
  __int16 v32; // ax
  int v33; // edx
  __int64 v34; // rcx
  unsigned int v35; // ecx
  wchar_t *v36; // rbx
  int v37; // eax
  __int64 v38; // rbx
  unsigned int v39; // [rsp+20h] [rbp-58h]
  wchar_t pszSrc[8]; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v5 = *(_DWORD *)(a2 + 96);
  v6 = a1;
  wcscpy(pszSrc, L"&Colxx");
  v39 = v5;
  if ( *a1 )
  {
    do
    {
      v7 = WStrLen(v6);
      v9 = v7 + v3 + 6;
      v3 = v9 + 7;
      if ( v10 <= 1 )
        v3 = v9;
      v11 = (unsigned int)(v7 + 1);
      v12 = *(_WORD *)(v8 + 2 * v11) == 0;
      v6 = (_WORD *)(v8 + 2 * v11);
    }
    while ( !v12 );
  }
  v13 = v3;
  v14 = v3 + 1;
  result = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * v14, 0x43646948u);
  v16 = result;
  if ( result )
  {
    memset(result, 0, 2LL * v14);
    v17 = 0;
    LODWORD(v18) = 0;
    if ( *a1 )
    {
      v19 = a1;
      do
      {
        v20 = WStrLen(v19);
        v21 = v14 - v17;
        v22 = v20;
        v23 = (char *)&v16[v17];
        if ( (unsigned __int64)(v21 - 1) > 0x7FFFFFFE )
        {
          if ( v14 != v17 )
            *(_WORD *)v23 = 0;
        }
        else
        {
          v24 = 2147483646 - v21;
          v25 = (char *)L"HID\\" - v23;
          do
          {
            if ( !(v24 + v21) )
              break;
            v26 = *(_WORD *)&v23[v25];
            if ( !v26 )
              break;
            *(_WORD *)v23 = v26;
            v23 += 2;
            --v21;
          }
          while ( v21 );
          v27 = v23 - 2;
          if ( v21 )
            v27 = v23;
          *(_WORD *)v27 = 0;
        }
        v28 = v13;
        v29 = WStrLen(L"HID\\") + v17;
        v32 = *v31;
        if ( v29 < v14 )
          v28 = v29;
        v33 = 0;
        if ( v32 )
        {
          LODWORD(v34) = v18;
          do
          {
            if ( v32 == 92 )
              break;
            v34 = (unsigned int)(v34 + 1);
            ++v33;
            v32 = a1[v34];
          }
          while ( v32 );
        }
        v35 = v33 + 1;
        if ( a1[(unsigned int)(v33 + v18)] != 92 )
          v35 = 0;
        v36 = &a1[v30 + v35];
        RtlStringCchCopyW(&v16[v28], v14 - (unsigned int)v28, v36);
        v37 = WStrLen(v36);
        v38 = v13;
        if ( v37 + (int)v28 < v14 )
          v38 = (unsigned int)(v37 + v28);
        if ( v39 > 1 )
        {
          HexToString((__int64)&pszSrc[4], *(_WORD *)(a3 + 8), 2LL);
          RtlStringCchCopyW(&v16[v38], v14 - (unsigned int)v38, pszSrc);
          LODWORD(v38) = v38 + WStrLen(pszSrc);
          if ( (unsigned int)v38 >= v14 )
            LODWORD(v38) = v13;
        }
        v17 = v38 + 1;
        v18 = (unsigned int)(v22 + v18 + 1);
        v19 = &a1[v18];
      }
      while ( *v19 );
    }
    v16[v17] = 0;
    return v16;
  }
  return result;
}
