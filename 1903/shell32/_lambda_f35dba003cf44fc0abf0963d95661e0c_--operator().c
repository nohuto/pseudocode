/*
 * XREFs of _lambda_f35dba003cf44fc0abf0963d95661e0c_::operator() @ 0x18011555C
 * Callers:
 *     wistd::__function::__func__lambda_f35dba003cf44fc0abf0963d95661e0c__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x180115680 (wistd--__function--__func__lambda_f35dba003cf44fc0abf0963d95661e0c__long___cdecl(un_ea_180115680.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800E29D4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2004c_24248662@@@wil@@SA_NXZ @ 0x18011588C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2004c_24248662@@@wil@@SA_NX.c)
 */

__int64 __fastcall lambda_f35dba003cf44fc0abf0963d95661e0c_::operator()(
        const unsigned __int16 ***a1,
        char *a2,
        size_t a3,
        size_t *a4)
{
  int v8; // ebx
  unsigned __int64 v9; // r11
  __int64 v10; // rdx
  const unsigned __int16 **v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  size_t v15; // rcx
  unsigned __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v8 = StringCchLengthW(**a1, 0x7FFFFFFFuLL, v16);
  if ( v8 < 0 )
  {
    v10 = 19LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\onecorebase\\inc\\longpathhelpers.h",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v12 = a1[1];
  v13 = 0LL;
  v18 = 0LL;
  if ( *v12 )
  {
    v8 = StringCchLengthW(*v12, v9, &v18);
    if ( v8 < 0 )
    {
      v10 = 24LL;
      goto LABEL_3;
    }
    v13 = v18;
  }
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_2004c_24248662>::__private_IsEnabled() )
    v14 = v16[0] + 10;
  else
    v14 = v16[0] + 6;
  v15 = v13 + v14;
  *a4 = v15;
  if ( a3 >= v15 )
  {
    v8 = StringCchCopyW(a2, a3, (char *)**a1);
    if ( v8 < 0 )
    {
      v10 = 41LL;
      goto LABEL_3;
    }
    v8 = PathCchAppendEx((PWSTR)a2, a3, *a1[1], 1u);
    if ( v8 < 0 )
    {
      v10 = 42LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
