/*
 * XREFs of sub_14007F7F0 @ 0x14007F7F0
 * Callers:
 *     sub_14006FADC @ 0x14006FADC (sub_14006FADC.c)
 *     sub_140079670 @ 0x140079670 (sub_140079670.c)
 * Callees:
 *     sub_14007F8EC @ 0x14007F8EC (sub_14007F8EC.c)
 *     sub_14007FA24 @ 0x14007FA24 (sub_14007FA24.c)
 *     sub_14007FB5C @ 0x14007FB5C (sub_14007FB5C.c)
 */

__int64 __fastcall sub_14007F7F0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  RPC_BINDING_HANDLE Binding[3]; // [rsp+20h] [rbp-18h] BYREF

  Binding[0] = 0LL;
  v6 = sub_14007F8EC(a1, Binding);
  if ( !v6 )
  {
    v6 = sub_14007FB5C(Binding[0], a2, v7, a4);
    sub_14007FA24(Binding);
  }
  return v6;
}
