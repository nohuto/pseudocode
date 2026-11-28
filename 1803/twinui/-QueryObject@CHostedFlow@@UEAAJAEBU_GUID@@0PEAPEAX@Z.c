/*
 * XREFs of ?QueryObject@CHostedFlow@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A4EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHostedFlow::QueryObject(
        CHostedFlow *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  bool v7; // cl
  __int64 result; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4;
  v7 = v6 == 0;
  result = v6 != 0 ? 0x80070057 : 0;
  if ( v7 )
    return AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 40), a3, a4);
  return result;
}
