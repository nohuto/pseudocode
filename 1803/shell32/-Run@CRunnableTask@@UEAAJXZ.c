/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x180028DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180026700 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x180029070 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x180038E60 (-InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ.c)
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x180093520 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800A80A0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x1801BD7EC (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // edi
  char v3; // al
  int v4; // ecx
  char v5; // si
  __int64 (__fastcall *v6)(CUADBLog **); // rax
  unsigned int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  v2 = -2147467259;
  v3 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 104LL))(this);
  v4 = *((_DWORD *)this + 11);
  v5 = v3;
  if ( v4 == 1 )
    return 1;
  if ( v4 )
    return v2;
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 1) != 3 )
  {
    if ( *((_DWORD *)this + 11) == 1 )
    {
      v9 = 0LL;
      if ( v3 )
        (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v9);
      v2 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 64LL))(this);
      if ( v5 )
        (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v9);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( *((_DWORD *)this + 11) == 1 )
        {
          v10 = 0LL;
          if ( v5 )
            (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v10);
          v6 = *(__int64 (__fastcall **)(CUADBLog **))(*(_QWORD *)this + 96LL);
          if ( (char *)v6 == (char *)CSaveDiskCacheTask::InternalResumeRT )
          {
            v7 = CSaveDiskCacheTask::InternalResumeRT(this);
          }
          else if ( v6 == CGCTask::InternalResumeRT )
          {
            v7 = CGCTask::InternalResumeRT((CUADBLog **)this);
          }
          else if ( (char *)v6 == (char *)CTaskEnumHKCR::InternalResumeRT )
          {
            v7 = CTaskEnumHKCR::InternalResumeRT(this);
          }
          else if ( (char *)v6 == (char *)CGetIconTask::InternalResumeRT )
          {
            v7 = CGetIconTask::InternalResumeRT(this);
          }
          else if ( (char *)v6 == (char *)CShellFolderSetEnumTask::InternalResumeRT )
          {
            v7 = CShellFolderSetEnumTask::InternalResumeRT(this);
          }
          else
          {
            v7 = v6((CUADBLog **)this);
          }
          v2 = v7;
          if ( v5 )
            (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v10);
        }
        else
        {
          if ( *((_DWORD *)this + 11) != 2 )
          {
LABEL_20:
            *((_DWORD *)this + 11) = 4;
            return v2;
          }
          CRunnableTask::SetAbort(this, 0);
          v2 = -2147483638;
        }
      }
    }
    if ( *((_DWORD *)this + 11) == 2 && v2 == -2147483638 )
      return v2;
    goto LABEL_20;
  }
  *((_DWORD *)this + 11) = 4;
  return 0LL;
}
