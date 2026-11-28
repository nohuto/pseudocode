/*
 * XREFs of ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180032490
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___::Run @ 0x1800322C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AgileRegistrationList::AgileCallbackArray::GetAt(
        AgileRegistrationList::AgileCallbackArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // r10
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a4 = 0LL;
    v4 = *((_QWORD *)this + 6);
    if ( a2 >= (unsigned __int64)((*((_QWORD *)this + 7) - v4) >> 3) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        100LL,
        (__int64)"Shell\\inc\\AgileRegistrationList.h",
        (const char *)0x8000000BLL);
      result = 2147483659LL;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**(_QWORD **)(v4 + 8LL * a2) + 24LL))(
             *(_QWORD *)(v4 + 8LL * a2),
             a3,
             a4);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4A8,
          (unsigned int)"internal\\sdk\\inc\\wil/com.h",
          (const char *)(unsigned int)v5,
          -2);
        JUMPOUT(0x180080B36LL);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x68,
                           (unsigned int)"Shell\\inc\\AgileRegistrationList.h",
                           v6);
  }
  return result;
}
