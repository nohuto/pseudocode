/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAKPEA_KPEAPEAU1@@Z @ 0x18020ADAC
 * Callers:
 *     _lambda_9538244729f8296114e3973c16f93e07_::operator() @ 0x180112038 (_lambda_9538244729f8296114e3973c16f93e07_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_4091db2024c11074c943c520f3924461___ @ 0x18020A5DC (ActivateExperienceWithPropertySetCore__lambda_4091db2024c11074c943c520f3924461___.c)
 */

__int64 __fastcall ActivateApplicationForExperienceWithPropertySetAndWindowFactory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  int v10; // ebx
  __int64 result; // rax
  unsigned int v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-28h]
  __int64 v17; // [rsp+48h] [rbp-20h]
  __int64 v18; // [rsp+50h] [rbp-18h]
  _QWORD *v19; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v14 = a6;
  *a10 = 0LL;
  v17 = a9;
  v15 = a2;
  v16 = a3;
  v19 = a10;
  v18 = a8;
  v12 = a7;
  v13 = a1;
  v10 = ActivateExperienceWithPropertySetCore__lambda_4091db2024c11074c943c520f3924461_(a1, a5, a7, (__int64)&v12);
  result = 2150040146LL;
  if ( v10 != -2144927150 )
  {
    result = 2150040147LL;
    if ( v10 != -2144927149 )
    {
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x194,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
  }
  return result;
}
