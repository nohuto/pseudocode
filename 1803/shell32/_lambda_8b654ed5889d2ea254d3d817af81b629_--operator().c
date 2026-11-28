/*
 * XREFs of _lambda_8b654ed5889d2ea254d3d817af81b629_::operator() @ 0x1802F40FC
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_8b654ed5889d2ea254d3d817af81b629__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_short_____ptr64_unsigned___int64_unsigned___int64_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_short_____ptr64_unsigned___int64_unsigned___int64_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1802F4600 (wistd--_Func_impl_wistd--_Callable_obj__lambda_8b654ed5889d2ea254d3d817af81b629__0__wistd--detai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B7CF4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall lambda_8b654ed5889d2ea254d3d817af81b629_::operator()(
        const unsigned __int16 ***a1,
        char *a2,
        size_t a3)
{
  int v6; // ebx
  size_t *v7; // r11
  __int64 v8; // rdx
  const unsigned __int16 **v10; // rax
  unsigned __int64 v11; // r8
  size_t v12; // rcx
  unsigned __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = StringCchLengthW(**a1, 0x7FFFFFFFuLL, v13);
  if ( v6 < 0 )
  {
    v8 = 18LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecorebase\\inc\\longpathhelpers.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v10 = a1[1];
  v11 = 0LL;
  v15 = 0LL;
  if ( *v10 )
  {
    v6 = StringCchLengthW(*v10, 0x7FFFFFFFuLL, &v15);
    if ( v6 < 0 )
    {
      v8 = 23LL;
      goto LABEL_3;
    }
    v11 = v15;
  }
  v12 = v11 + v13[0] + 2;
  *v7 = v12;
  if ( a3 >= v12 )
  {
    v6 = StringCchCopyW(a2, a3, (char *)**a1);
    if ( v6 < 0 )
    {
      v8 = 32LL;
      goto LABEL_3;
    }
    v6 = PathCchAppendEx((PWSTR)a2, a3, *a1[1], 1u);
    if ( v6 < 0 )
    {
      v8 = 33LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
