/*
 * XREFs of sub_180028FEC @ 0x180028FEC
 * Callers:
 *     sub_180027F80 @ 0x180027F80 (sub_180027F80.c)
 *     sub_180409AB0 @ 0x180409AB0 (sub_180409AB0.c)
 * Callees:
 *     sub_1800291D8 @ 0x1800291D8 (sub_1800291D8.c)
 *     sub_180029234 @ 0x180029234 (sub_180029234.c)
 *     sub_1800292D0 @ 0x1800292D0 (sub_1800292D0.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_1800C68B4 @ 0x1800C68B4 (sub_1800C68B4.c)
 */

__int64 __fastcall sub_180028FEC(DirectUI::Element *a1)
{
  struct DirectUI::Element *Parent; // rax
  __int64 v3; // rdi
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  Parent = DirectUI::Element::GetParent(a1);
  v3 = sub_1800292D0(Parent);
  sub_18006DE60(a1, &v6);
  v4 = sub_180029234(v3);
  *((_DWORD *)a1 + 72) = v4;
  if ( v4 != -1 )
    sub_1800C68B4(v6, (char *)a1 + 288);
  result = sub_1800291D8(v3);
  *((_DWORD *)a1 + 73) = result;
  if ( (_DWORD)result != -1 )
    return sub_1800C68B4(v6, (char *)a1 + 292);
  return result;
}
