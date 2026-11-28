/*
 * XREFs of sub_1C000D628 @ 0x1C000D628
 * Callers:
 *     sub_1C0050710 @ 0x1C0050710 (sub_1C0050710.c)
 *     sub_1C00516A0 @ 0x1C00516A0 (sub_1C00516A0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C000D628(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // rax
  bool result; // al
  ULONGLONG v3; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  result = 0;
  if ( a1->Type )
  {
    v1 = RtlIoDecodeMemIoResource(a1, 0LL, &v4, &v3);
    if ( v1 )
    {
      if ( v3 - v4 + 1 == v1 )
        return 1;
    }
  }
  return result;
}
