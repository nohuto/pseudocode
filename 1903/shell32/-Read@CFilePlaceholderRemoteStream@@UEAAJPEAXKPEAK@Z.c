/*
 * XREFs of ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180478D80
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z @ 0x180123CF0 (-Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001B93C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0xx @ 0x1803A3FF4 (McTemplateU0xx.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x180431A3C (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEAPEAVCFilePlaceholderRemoteStream@@@Z @ 0x180478200 (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x18047936C (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Read(
        CFilePlaceholderRemoteStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int64 v4; // rsi
  _RTL_CRITICAL_SECTION *v8; // rbx
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  int v12; // eax
  signed int v13; // ebx
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 **v16; // r14
  unsigned int v17; // eax
  volatile signed __int32 *v19; // [rsp+30h] [rbp-30h] BYREF
  CFilePlaceholderRemoteStream *v20; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v22; // [rsp+48h] [rbp-18h] BYREF

  v4 = a3;
  if ( a4 )
    *a4 = 0;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  v9 = 0xFFFFFFFFLL;
  v10 = *((_QWORD *)this + 18) - *((_QWORD *)this + 17);
  v11 = v4;
  v21 = v8;
  if ( v4 >= v10 )
    v11 = v10;
  v12 = -1;
  if ( v11 <= 0xFFFFFFFF )
    v12 = v11;
  *((_DWORD *)this + 44) = v12;
  v13 = v11 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v11 <= 0xFFFFFFFF )
  {
    v22 = 0LL;
    if ( *((_DWORD *)this + 44) )
    {
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v22);
      v13 = CreateWritableSharedMemoryStream(
              *((unsigned int *)this + 44),
              &GUID_0000000c_0000_0000_c000_000000000046,
              &v22);
    }
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 24LL))((char *)this + 32, v9);
      if ( v13 >= 0 )
      {
        *((_BYTE *)this + 196) = *((_DWORD *)this + 44) < (unsigned int)v4;
        CFilePlaceholderRemoteStream::_SetIsTimeout(this, 0);
        AcquireSRWLockExclusive((PSRWLOCK)this + 26);
        v15 = v22;
        *((_QWORD *)this + 23) = a4;
        v16 = (volatile signed __int32 **)((char *)this + 200);
        *((_QWORD *)this + 21) = a2;
        if ( *((volatile signed __int32 **)this + 25) != v15 )
        {
          v19 = v15;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
          v19 = *v16;
          *v16 = v15;
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
        }
        if ( this != (CFilePlaceholderRemoteStream *)-208LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 26);
        v17 = *((_DWORD *)this + 44);
        if ( v17 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0xx(
              v14,
              &FilePlaceholder_StreamResolver_RetrievePrimaryStream_Start,
              *((_QWORD *)this + 17),
              v17);
          v19 = 0LL;
          v20 = this;
          v13 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,CFilePlaceholderRemoteStream *>(
                  &v19,
                  (unsigned __int64 *)&v20);
          if ( v13 >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, volatile signed __int32 *, volatile signed __int32 *))(**((_QWORD **)this + 16) + 40LL))(
                    *((_QWORD *)this + 16),
                    *((_QWORD *)this + 17),
                    *((unsigned int *)this + 44),
                    *v16,
                    v19);
            if ( v13 >= 0 )
            {
              Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v19);
              v13 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 32LL))(
                      (char *)this + 32,
                      1800000LL);
              if ( v13 >= 0 )
                v13 = *((_DWORD *)this + 48);
            }
          }
          Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v19);
        }
        else
        {
          v13 = (*(__int64 (__fastcall **)(char *, _QWORD, volatile signed __int32 *))(*((_QWORD *)this + 3) + 48LL))(
                  (char *)this + 24,
                  0LL,
                  *v16);
        }
        AcquireSRWLockExclusive((PSRWLOCK)this + 26);
        *((_QWORD *)this + 21) = 0LL;
        *((_QWORD *)this + 23) = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 25);
        if ( this != (CFilePlaceholderRemoteStream *)-208LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 26);
      }
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v22);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v21);
  return (unsigned int)v13;
}
