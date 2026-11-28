/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderRemoteStream@@UEAAJJPEAUIUnknown@@@Z @ 0x180407640
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0xxq @ 0x180407EF4 (McTemplateU0xxq.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::OnCompleteWithResult(
        CFilePlaceholderRemoteStream *this,
        signed int a2,
        struct IUnknown *a3)
{
  signed int v3; // ebx
  CFilePlaceholderRemoteStream *v5; // rdi
  RTL_SRWLOCK *v6; // rsi
  signed int v7; // eax
  __int64 v8; // r10
  unsigned __int64 v9; // r8
  unsigned int v10; // r9d
  bool v11; // cf
  unsigned int *v12; // rax
  void *v13; // rcx
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_DWORD *)this + 42);
  v5 = this;
  if ( v3 != -2144927471 )
    v3 = 0;
  if ( v3 >= 0 )
  {
    v6 = (RTL_SRWLOCK *)((char *)this + 184);
    AcquireSRWLockShared((PSRWLOCK)this + 23);
    if ( *((_QWORD *)v5 + 18) && *((_QWORD *)v5 + 20) && (!*((_DWORD *)v5 + 38) || *((_QWORD *)v5 + 22)) )
    {
      v3 = -2144927470;
      if ( !*((_BYTE *)v5 + 128) )
        v3 = a2;
      if ( v3 == -2144927470 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0((__int64)this, &FilePlaceholder_Hydration_Timeout);
      if ( v3 < 0 )
        goto LABEL_31;
      LODWORD(this) = 0;
      v15 = 0;
      if ( !*((_DWORD *)v5 + 38) )
        goto LABEL_17;
      v3 = IStream_Reset(*((IStream **)v5 + 22));
      if ( v3 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)v5 + 22) + 24LL))(
               *((_QWORD *)v5 + 22),
               *((_QWORD *)v5 + 18),
               *((unsigned int *)v5 + 38),
               &v15);
        LODWORD(this) = v15;
        v3 = v7;
LABEL_17:
        if ( v3 >= 0 )
        {
          if ( v3 )
          {
            v3 = -2147418113;
          }
          else
          {
            v8 = -1LL;
            v9 = -1LL;
            **((_DWORD **)v5 + 20) = (_DWORD)this;
            v10 = v15;
            this = (CFilePlaceholderRemoteStream *)(*((_QWORD *)v5 + 14) + v15);
            v11 = (unsigned __int64)this < *((_QWORD *)v5 + 14);
            if ( (unsigned __int64)this >= *((_QWORD *)v5 + 14) )
              v9 = *((_QWORD *)v5 + 14) + v15;
            *((_QWORD *)v5 + 14) = v9;
            if ( !v11 )
              goto LABEL_23;
            v12 = (unsigned int *)*((_QWORD *)v5 + 20);
            if ( v12 )
            {
              *v12 = v10;
              v9 = *((_QWORD *)v5 + 14);
              v10 = v15;
            }
            this = (CFilePlaceholderRemoteStream *)(v9 + v10);
            if ( (unsigned __int64)this >= v9 )
              v8 = v9 + v10;
            v3 = (unsigned __int64)this < v9 ? 0x80070216 : 0;
            *((_QWORD *)v5 + 14) = v8;
            if ( (unsigned __int64)this >= v9 )
LABEL_23:
              v3 = *((_BYTE *)v5 + 172) != 0;
          }
        }
      }
    }
    else
    {
      v3 = -2147483636;
    }
LABEL_31:
    if ( v6 )
      ReleaseSRWLockShared(v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0xxq((_DWORD)this, a2, *((_QWORD *)v5 + 14), *((_DWORD *)v5 + 38), v3);
  v13 = (void *)*((_QWORD *)v5 + 12);
  *((_DWORD *)v5 + 42) = v3;
  SetEvent(v13);
  return *((unsigned int *)v5 + 42);
}
