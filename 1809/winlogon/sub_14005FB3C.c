/*
 * XREFs of sub_14005FB3C @ 0x14005FB3C
 * Callers:
 *     sub_14002F928 @ 0x14002F928 (sub_14002F928.c)
 *     sub_14005E08C @ 0x14005E08C (sub_14005E08C.c)
 *     sub_14005E3C8 @ 0x14005E3C8 (sub_14005E3C8.c)
 *     sub_14005E53C @ 0x14005E53C (sub_14005E53C.c)
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 *     sub_1400605B4 @ 0x1400605B4 (sub_1400605B4.c)
 *     sub_140070114 @ 0x140070114 (sub_140070114.c)
 *     sub_140070304 @ 0x140070304 (sub_140070304.c)
 *     sub_140070DD8 @ 0x140070DD8 (sub_140070DD8.c)
 *     sub_140072BA4 @ 0x140072BA4 (sub_140072BA4.c)
 * Callees:
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_14005E6A8 @ 0x14005E6A8 (sub_14005E6A8.c)
 */

__int64 __fastcall sub_14005FB3C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  LPVOID v8; // rax
  void *v9; // rbx
  void *v10; // rax
  unsigned __int64 v11; // r9
  signed int v12; // eax
  unsigned int v13; // ebx
  SIZE_T *p_cb; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T cb; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  LODWORD(cb) = 0;
  p_cb = &cb;
  if ( (unsigned int)GetPersistedRegistryLocationW(a1, a2, a3, 0LL) == 234 )
  {
    v8 = CoTaskMemAlloc((unsigned int)cb);
    v9 = v8;
    if ( v8 )
    {
      LODWORD(p_cb) = 0;
      if ( !(unsigned int)GetPersistedRegistryLocationW(a1, a2, v8, (unsigned int)cb) )
      {
        v10 = v9;
        v9 = 0LL;
        *a3 = v10;
      }
      if ( v9 )
        CoTaskMemFree(v9);
    }
  }
  if ( *a3 )
    return 0LL;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(a2 + 2 * v11) );
  v12 = sub_14005E6A8(v7, v6, a2, v11, (int)p_cb, a3);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  sub_14005231C(retaddr, 46, (__int64)"internal\\onecoreuapshell\\inc\\ooberedirectionkeyhelper.h", v12);
  return v13;
}
