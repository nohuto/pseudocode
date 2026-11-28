/*
 * XREFs of sub_1800B2F88 @ 0x1800B2F88
 * Callers:
 *     sub_1800B2AA0 @ 0x1800B2AA0 (sub_1800B2AA0.c)
 *     sub_1800B2D20 @ 0x1800B2D20 (sub_1800B2D20.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800B2F88(DirectUI::Value **a1)
{
  DirectUI::Value *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
