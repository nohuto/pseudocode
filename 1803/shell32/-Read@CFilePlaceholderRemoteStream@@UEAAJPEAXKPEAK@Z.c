/*
 * XREFs of ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180407890
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z @ 0x1800F7430 (-Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0xx @ 0x18033F74C (McTemplateU0xx.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C73B0 (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEAPEAVCFilePlaceholderRemoteStream@@@Z @ 0x180406D8C (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x180407EA8 (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Read(
        CFilePlaceholderRemoteStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int64 v4; // rsi
  _RTL_CRITICAL_SECTION *v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  int v11; // edx
  int v12; // ebx
  __int64 v13; // rcx
  volatile int *v14; // rbx
  volatile int **v15; // r14
  unsigned int v16; // eax
  volatile int *v18; // [rsp+30h] [rbp-30h] BYREF
  CFilePlaceholderRemoteStream *v19; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+40h] [rbp-20h] BYREF
  volatile int *v21; // [rsp+48h] [rbp-18h] BYREF

  v4 = a3;
  if ( a4 )
    *a4 = 0;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  v9 = v4;
  v10 = *((_QWORD *)this + 18) - *((_QWORD *)this + 17);
  v20 = v8;
  v11 = v10;
  if ( v4 < v10 )
    v11 = v4;
  else
    v9 = v10;
  if ( v9 > 0xFFFFFFFF )
  {
    *((_DWORD *)this + 44) = -1;
    v12 = -2147024362;
  }
  else
  {
    v12 = 0;
    *((_DWORD *)this + 44) = v11;
    v21 = 0LL;
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
      v12 = CreateWritableSharedMemoryStream(
              *((unsigned int *)this + 44),
              &GUID_0000000c_0000_0000_c000_000000000046,
              &v21);
    }
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 24LL))((char *)this + 32);
      if ( v12 >= 0 )
      {
        *((_BYTE *)this + 196) = *((_DWORD *)this + 44) < (unsigned int)v4;
        CFilePlaceholderRemoteStream::_SetIsTimeout(this, 0);
        AcquireSRWLockExclusive((PSRWLOCK)this + 26);
        v14 = v21;
        *((_QWORD *)this + 23) = a4;
        v15 = (volatile int **)((char *)this + 200);
        *((_QWORD *)this + 21) = a2;
        if ( *((volatile int **)this + 25) != v14 )
        {
          v18 = v14;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
          v18 = *v15;
          *v15 = v14;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
        }
        if ( this != (CFilePlaceholderRemoteStream *)-208LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 26);
        v16 = *((_DWORD *)this + 44);
        if ( v16 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0xx(
              v13,
              &FilePlaceholder_StreamResolver_RetrievePrimaryStream_Start,
              *((_QWORD *)this + 17),
              v16);
          v18 = 0LL;
          v19 = this;
          v12 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,CFilePlaceholderRemoteStream *>(
                  &v18,
                  (unsigned __int64 *)&v19);
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, volatile int *, volatile int *))(**((_QWORD **)this + 16) + 40LL))(
                    *((_QWORD *)this + 16),
                    *((_QWORD *)this + 17),
                    *((unsigned int *)this + 44),
                    *v15,
                    v18);
            if ( v12 >= 0 )
            {
              Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v18);
              v12 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 32LL))(
                      (char *)this + 32,
                      1800000LL);
              if ( v12 >= 0 )
                v12 = *((_DWORD *)this + 48);
            }
          }
          Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v18);
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(char *, _QWORD, volatile int *))(*((_QWORD *)this + 3) + 48LL))(
                  (char *)this + 24,
                  0LL,
                  *v15);
        }
        AcquireSRWLockExclusive((PSRWLOCK)this + 26);
        *((_QWORD *)this + 21) = 0LL;
        *((_QWORD *)this + 23) = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 25);
        if ( this != (CFilePlaceholderRemoteStream *)-208LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 26);
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  return (unsigned int)v12;
}
