/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderRemoteStream@@UEAAJJPEAUIUnknown@@@Z @ 0x1804770E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0xxq @ 0x180477A4C (McTemplateU0xxq.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::OnCompleteWithResult(
        CFilePlaceholderRemoteStream *this,
        signed int a2,
        struct IUnknown *a3)
{
  signed int v3; // ebx
  CFilePlaceholderRemoteStream *v5; // rdi
  RTL_SRWLOCK *v6; // rsi
  __int64 v7; // r8
  signed int v8; // eax
  __int64 v9; // r10
  unsigned __int64 v10; // r8
  unsigned int v11; // r9d
  bool v12; // cf
  unsigned int *v13; // rax
  void *v14; // rcx
  unsigned int v16; // [rsp+30h] [rbp-28h] BYREF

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
        McTemplateU0((__int64)this, (__int64)&FilePlaceholder_Hydration_Timeout, v7);
      if ( v3 < 0 )
        goto LABEL_31;
      LODWORD(this) = 0;
      v16 = 0;
      if ( !*((_DWORD *)v5 + 38) )
        goto LABEL_17;
      v3 = IStream_Reset(*((IStream **)v5 + 22));
      if ( v3 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)v5 + 22) + 24LL))(
               *((_QWORD *)v5 + 22),
               *((_QWORD *)v5 + 18),
               *((unsigned int *)v5 + 38),
               &v16);
        LODWORD(this) = v16;
        v3 = v8;
LABEL_17:
        if ( v3 >= 0 )
        {
          if ( v3 )
          {
            v3 = -2147418113;
          }
          else
          {
            v9 = -1LL;
            v10 = -1LL;
            **((_DWORD **)v5 + 20) = (_DWORD)this;
            v11 = v16;
            this = (CFilePlaceholderRemoteStream *)(*((_QWORD *)v5 + 14) + v16);
            v12 = (unsigned __int64)this < *((_QWORD *)v5 + 14);
            if ( (unsigned __int64)this >= *((_QWORD *)v5 + 14) )
              v10 = *((_QWORD *)v5 + 14) + v16;
            *((_QWORD *)v5 + 14) = v10;
            if ( !v12 )
              goto LABEL_23;
            v13 = (unsigned int *)*((_QWORD *)v5 + 20);
            if ( v13 )
            {
              *v13 = v11;
              v10 = *((_QWORD *)v5 + 14);
              v11 = v16;
            }
            this = (CFilePlaceholderRemoteStream *)(v10 + v11);
            if ( (unsigned __int64)this >= v10 )
              v9 = v10 + v11;
            v3 = (unsigned __int64)this < v10 ? 0x80070216 : 0;
            *((_QWORD *)v5 + 14) = v9;
            if ( (unsigned __int64)this >= v10 )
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
  v14 = (void *)*((_QWORD *)v5 + 12);
  *((_DWORD *)v5 + 42) = v3;
  SetEvent(v14);
  return *((unsigned int *)v5 + 42);
}
