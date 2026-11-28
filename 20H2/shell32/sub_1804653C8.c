/*
 * XREFs of sub_1804653C8 @ 0x1804653C8
 * Callers:
 *     sub_18031658C @ 0x18031658C (sub_18031658C.c)
 *     sub_1803165E0 @ 0x1803165E0 (sub_1803165E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804653C8(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DD8D0, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
