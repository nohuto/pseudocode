/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x180009BB0
 * Callers:
 *     <none>
 * Callees:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT @ 0x180009E30 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--InternalR.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x1800B4C90 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // edi
  char v3; // al
  int v4; // ecx
  char v5; // si
  __int64 (__fastcall *v6)(CRunnableTask *); // rax
  unsigned int v7; // eax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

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
          v6 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 96LL);
          if ( (char *)v6 == (char *)shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT )
            v7 = shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT(this);
          else
            v7 = v6(this);
          v2 = v7;
          if ( v5 )
            (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v10);
        }
        else
        {
          if ( *((_DWORD *)this + 11) != 2 )
          {
LABEL_18:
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
    goto LABEL_18;
  }
  *((_DWORD *)this + 11) = 4;
  return 0LL;
}
