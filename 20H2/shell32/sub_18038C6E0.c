/*
 * XREFs of sub_18038C6E0 @ 0x18038C6E0
 * Callers:
 *     sub_18038D654 @ 0x18038D654 (sub_18038D654.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038C6E0(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 48);
  if ( !v1 )
    return 2147500037LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 40) = v1;
  return 0LL;
}
