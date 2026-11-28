/*
 * XREFs of sub_180566B88 @ 0x180566B88
 * Callers:
 *     sub_1804DA9C0 @ 0x1804DA9C0 (sub_1804DA9C0.c)
 * Callees:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_1804D9EE0 @ 0x1804D9EE0 (sub_1804D9EE0.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_180569ED8 @ 0x180569ED8 (sub_180569ED8.c)
 */

__int64 __fastcall sub_180566B88(__int64 a1)
{
  __int64 v1; // rax
  volatile signed __int32 *v2; // rcx
  unsigned int v3; // edi
  int v4; // eax
  void *v5; // rbx
  void *v7; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v8[4]; // [rsp+28h] [rbp-28h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]
  int v12; // [rsp+48h] [rbp-8h]
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  volatile signed __int32 *v14; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  if ( (unsigned int)sub_180095B98(a1, &v13) )
  {
    v1 = v13;
    v2 = *(volatile signed __int32 **)(v13 + 32);
    if ( v2 )
    {
      _InterlockedIncrement(v2);
      v2 = *(volatile signed __int32 **)(v1 + 32);
    }
    v14 = v2;
    v3 = sub_180569ED8(v2);
    sub_1804D9EE0((void **)&v14);
  }
  else
  {
    v8[1] = 0;
    lpMem = 0LL;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v8[0] = 1800000;
    v8[2] = 1000;
    v4 = sub_180065908(v8, 1);
    v5 = lpMem;
    v3 = v4;
    if ( v4 >= 0 )
    {
      if ( lpMem )
      {
        _InterlockedIncrement((volatile signed __int32 *)lpMem);
        v5 = lpMem;
      }
      v7 = v5;
      v3 = sub_180569ED8(v5);
      sub_1804D9EE0(&v7);
    }
    if ( v5 )
      sub_180569434(v5);
  }
  if ( v13 )
    sub_180567228(v13);
  return v3;
}
