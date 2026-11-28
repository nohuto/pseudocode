/*
 * XREFs of sub_1C001E2C0 @ 0x1C001E2C0
 * Callers:
 *     sub_1C000A13C @ 0x1C000A13C (sub_1C000A13C.c)
 *     sub_1C0064058 @ 0x1C0064058 (sub_1C0064058.c)
 * Callees:
 *     sub_1C0004DD4 @ 0x1C0004DD4 (sub_1C0004DD4.c)
 *     sub_1C001EBB0 @ 0x1C001EBB0 (sub_1C001EBB0.c)
 */

__int64 __fastcall sub_1C001E2C0(ULONG_PTR *a1, int a2, char a3)
{
  int v3; // edx
  int v4; // edx
  ULONG_PTR *v5; // rax
  ULONG_PTR v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  DWORD1(v8) = a2;
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_8;
      v5 = a1 + 22;
    }
    else
    {
      v5 = a1 + 15;
    }
  }
  else
  {
    v5 = a1 + 8;
  }
  *((_QWORD *)&v8 + 1) = v5;
LABEL_8:
  v6 = *a1;
  LOBYTE(v8) = a3;
  if ( a3 )
    return sub_1C0004DD4(v6, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))sub_1C001EBB0, (ULONG_PTR)&v8);
  else
    return sub_1C001EBB0(v6, &v8);
}
