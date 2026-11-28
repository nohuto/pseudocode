/*
 * XREFs of std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058084
 * Callers:
 *     std::_Median_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x18005820C (std--_Median_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un.c)
 * Callees:
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x180059148 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800CC2E0 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        void *a1,
        void *Src,
        void *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _BYTE v22[32]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h]

  v24 = -2LL;
  v6 = std::wstring::wstring(v22, a1);
  v7 = std::wstring::wstring(v23, Src);
  if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v8, v7, v6) && Src != a1 )
  {
    std::wstring::_Swap_bx(Src, a1);
    v9 = *((_QWORD *)Src + 2);
    *((_QWORD *)Src + 2) = *((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = v9;
    v10 = *((_QWORD *)Src + 3);
    *((_QWORD *)Src + 3) = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = v10;
  }
  v11 = std::wstring::wstring(v23, Src);
  v12 = std::wstring::wstring(v22, a3);
  result = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, v12, v11);
  if ( (_BYTE)result )
  {
    if ( a3 != Src )
    {
      std::wstring::_Swap_bx(a3, Src);
      v15 = *((_QWORD *)a3 + 2);
      *((_QWORD *)a3 + 2) = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = v15;
      v16 = *((_QWORD *)a3 + 3);
      *((_QWORD *)a3 + 3) = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = v16;
    }
    v17 = std::wstring::wstring(v23, a1);
    v18 = std::wstring::wstring(v22, Src);
    result = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v19, v18, v17);
    if ( (_BYTE)result )
    {
      if ( Src != a1 )
      {
        std::wstring::_Swap_bx(Src, a1);
        v20 = *((_QWORD *)Src + 2);
        *((_QWORD *)Src + 2) = *((_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 2) = v20;
        v21 = *((_QWORD *)Src + 3);
        result = *((_QWORD *)a1 + 3);
        *((_QWORD *)Src + 3) = result;
        *((_QWORD *)a1 + 3) = v21;
      }
    }
  }
  return result;
}
