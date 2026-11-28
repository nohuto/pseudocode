/*
 * XREFs of sub_18050E0D0 @ 0x18050E0D0
 * Callers:
 *     sub_180306E00 @ 0x180306E00 (sub_180306E00.c)
 *     sub_18030C698 @ 0x18030C698 (sub_18030C698.c)
 *     sub_18030EAF4 @ 0x18030EAF4 (sub_18030EAF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050E0D0(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rax
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
    v1 = *Children & 0xFFFFFFF;
  DirectUI::Value::Release(v4);
  return v1;
}
