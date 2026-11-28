/*
 * XREFs of ?EnsureChannel@WindowManagementEvents@@UEAAJXZ @ 0x1803C9000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::EnsureChannel(WindowManagementEvents *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 3);
  if ( !v1 )
  {
    v2 = 268LL;
LABEL_3:
    v3 = -2147023728;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !WindowManagementEvents::s_foregroundControl )
  {
    v2 = 269LL;
    goto LABEL_3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)WindowManagementEvents::s_foregroundControl
                                                            + 56LL))(
         WindowManagementEvents::s_foregroundControl,
         v1,
         1LL);
  if ( v3 < 0 )
  {
    v2 = 270LL;
    goto LABEL_4;
  }
  return 0LL;
}
