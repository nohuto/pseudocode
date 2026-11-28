/*
 * XREFs of sub_1802CCC78 @ 0x1802CCC78
 * Callers:
 *     sub_1800F89B8 @ 0x1800F89B8 (sub_1800F89B8.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_180389770 @ 0x180389770 (sub_180389770.c)
 *     sub_18043DF18 @ 0x18043DF18 (sub_18043DF18.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020FA48 @ 0x18020FA48 (sub_18020FA48.c)
 *     sub_1802CD6BC @ 0x1802CD6BC (sub_1802CD6BC.c)
 *     sub_1802CDD44 @ 0x1802CDD44 (sub_1802CDD44.c)
 *     sub_18056347C @ 0x18056347C (sub_18056347C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802CCC78(const WCHAR *a1, int a2, char **a3)
{
  void *v6; // rbx
  int v7; // r14d
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int16 ThreadLocale; // ax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // rdi
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-30h]
  unsigned int v20; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v21[4]; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0LL;
  *a3 = 0LL;
  v7 = -2147467259;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a1[v9] );
  if ( v9 )
  {
    ThreadLocale = GetThreadLocale();
    v7 = sub_1802CD6BC(
           (unsigned int)&qword_1806D8A70,
           (_DWORD)a1,
           ThreadLocale | 0x400u,
           (unsigned int)&v20,
           (__int64)&pv,
           (__int64)v21);
    if ( v7 >= 0 )
    {
      v13 = v20;
      if ( v20 == 1042 )
      {
        if ( (v21[0] & 2) != 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v7 = sub_18020FA48((PMAPPING_SERVICE_INFO *)&qword_1806D8A80, a1, (char **)&pv);
          if ( v7 < 0 )
            v6 = pv;
          else
            *a3 = (char *)pv;
          CoTaskMemFree(v6);
        }
        else
        {
          do
            ++v8;
          while ( a1[v8] );
          return (unsigned int)sub_180062A10(v12, v11, a1, v8, v19, a3);
        }
      }
      else if ( (unsigned __int8)sub_18056347C(v20) )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v7 = sub_1802CDD44(v13, a1, a2 != 0, &pv);
        v16 = pv;
        if ( v7 >= 0 )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( *((_WORD *)pv + v17) );
          if ( v17 )
          {
            v16 = 0LL;
            *a3 = (char *)pv;
          }
          else
          {
            do
              ++v8;
            while ( a1[v8] );
            v7 = sub_180062A10(v15, v14, a1, v8, v19, a3);
          }
        }
        CoTaskMemFree(v16);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v7;
}
