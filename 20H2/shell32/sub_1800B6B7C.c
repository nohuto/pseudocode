/*
 * XREFs of sub_1800B6B7C @ 0x1800B6B7C
 * Callers:
 *     sub_1800B6B48 @ 0x1800B6B48 (sub_1800B6B48.c)
 *     sub_1804133D4 @ 0x1804133D4 (sub_1804133D4.c)
 * Callees:
 *     sub_18006DCB0 @ 0x18006DCB0 (sub_18006DCB0.c)
 *     sub_180100718 @ 0x180100718 (sub_180100718.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180413588 @ 0x180413588 (sub_180413588.c)
 */

void __fastcall sub_1800B6B7C(__int64 a1, int a2)
{
  BOOL v2; // edi
  IPropertyBag *v5; // rcx
  const struct tagSIZE *Extent; // rax
  DirectUI::HWNDHost *v7; // rcx
  const struct tagSIZE *v8; // rbp
  HWND HWND; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  LONG cy; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v13; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 296) && *(_QWORD *)(a1 + 248) )
  {
    value = -1;
    v5 = *(IPropertyBag **)(a1 + 256);
    if ( v5 )
      PSPropertyBag_ReadInt(v5, L"NavPane_ExpandoPrevSize", &value);
    if ( a2 )
    {
      Extent = DirectUI::Element::GetExtent((DirectUI::Element *)a1, &v13);
      v7 = *(DirectUI::HWNDHost **)(a1 + 304);
      v8 = Extent;
      HWND = 0LL;
      if ( v7 )
        HWND = DirectUI::HWNDHost::GetHWND(v7);
      cy = v8->cy;
      sub_18006DCB0((__int64)HWND, &cy, 0LL);
      DirectUI::Value::Release(v13);
      if ( value < 0 || cy - value < 46 )
      {
        v11 = a1;
        if ( cy >= 174 )
        {
          if ( cy >= 242 )
            v10 = 120LL;
          else
            v10 = (unsigned int)(cy - 122);
        }
        else
        {
          v10 = 0LL;
        }
      }
      else
      {
        v10 = (unsigned int)value;
        v11 = a1;
      }
      sub_180413588(v11, v10);
    }
    else if ( *(_QWORD *)(a1 + 256) )
    {
      sub_180100718(a1, &value);
      PSPropertyBag_WriteInt(*(IPropertyBag **)(a1 + 256), L"NavPane_ExpandoPrevSize", value);
    }
    LOBYTE(v2) = a2 == 0;
    PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 248), L"ProperTreeExpandoSizer_MaxxedOut", v2);
  }
}
