/*
 * XREFs of ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052C918
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x18026E2BC (--0CLauncherUIOptions@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052C858 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCallingThread(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  CallerIdentity *v4; // rcx
  void **v5; // r8
  HRESULT CoreApplicationForCallingProcess; // ebx
  __int64 v7; // rbx
  CallerIdentity *dwTID; // [rsp+40h] [rbp+20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, const struct _GUID *); // [rsp+48h] [rbp+28h] BYREF
  struct _GUID v11; // [rsp+50h] [rbp+30h] BYREF

  dwTID = this;
  *(_QWORD *)&a2->Data1 = 0LL;
  *(_QWORD *)&v11.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v4, &v11, v5);
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CoreApplicationForCallingProcess = CoGetCallerTID((LPDWORD)&dwTID);
    if ( CoreApplicationForCallingProcess >= 0 )
    {
      if ( (((_DWORD)dwTID + 1) & 0xFFFFFFFE) == 0 )
        CoreApplicationForCallingProcess = -2147023728;
      if ( CoreApplicationForCallingProcess >= 0 )
      {
        v10 = 0LL;
        v7 = *(_QWORD *)&v11.Data1;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
        CoreApplicationForCallingProcess = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 64LL))(
                                             v7,
                                             (unsigned int)dwTID,
                                             &v10);
        if ( CoreApplicationForCallingProcess >= 0 )
          CoreApplicationForCallingProcess = (**v10)(v10, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, a2);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return (unsigned int)CoreApplicationForCallingProcess;
}
