/*
 * XREFs of sub_18055BE6C @ 0x18055BE6C
 * Callers:
 *     sub_18055C640 @ 0x18055C640 (sub_18055C640.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180225018 @ 0x180225018 (sub_180225018.c)
 *     sub_18055B538 @ 0x18055B538 (sub_18055B538.c)
 *     sub_18055B680 @ 0x18055B680 (sub_18055B680.c)
 */

__int64 __fastcall sub_18055BE6C(__int64 a1)
{
  __int64 **v1; // rax
  __int64 *v3; // rbx
  __int64 *v4; // rdi
  IUnknown *v5; // rbx
  __int64 *v6; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(__int64 ***)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  sub_18001D3AC((__int64 *)&pUnk);
  **(_DWORD **)(a1 + 16) = sub_18055B680((__int64 *)&pUnk, v4, v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = pUnk;
    v9 = *(__int64 **)(a1 + 8);
    v6 = sub_180225018(&v9);
    **(_DWORD **)(a1 + 16) = sub_18055B538(v5, (IAgileReference **)v6);
  }
  return sub_18001D3AC((__int64 *)&pUnk);
}
