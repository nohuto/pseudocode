/*
 * XREFs of ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1803B5650
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x1803B4BB4 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1803B5A2C (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1803B89D8 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x1803B9678 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1803B974C (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1803B9DA8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803BA040 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803BA1F4 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1803BDBC8 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::CreateItem(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int64 a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  IUnknown *v13; // rdx
  const WCHAR *v14; // rcx
  int Instance; // ebx
  const WCHAR *v16; // rcx
  HRESULT v17; // eax
  const struct _GUID *v18; // r8
  HANDLE v19; // rsi
  int v20; // eax
  int v22; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  const struct _GUID *v24; // [rsp+60h] [rbp-29h]
  const struct _GUID *v25; // [rsp+68h] [rbp-21h]
  struct IUnknown *v26; // [rsp+70h] [rbp-19h] BYREF
  void *v27; // [rsp+78h] [rbp-11h] BYREF

  v24 = a6;
  *a9 = 0LL;
  *a7 = 0LL;
  v25 = a8;
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  v13 = (IUnknown *)*((_QWORD *)this + 20);
  *((_DWORD *)this + 48) = a3;
  *((_QWORD *)this + 25) = a4;
  IUnknown_Set((IUnknown **)this + 28, v13);
  CoTaskMemFree(*((LPVOID *)this + 29));
  v14 = (const WCHAR *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 29) = 0LL;
  if ( v14 )
    Instance = SHStrDupW(v14, (LPWSTR *)this + 29);
  else
    Instance = -2147467259;
  if ( Instance >= 0 )
  {
    Instance = CFSTransfer::_SetNameDst(this, a2);
    if ( Instance >= 0 )
    {
      if ( (*((_BYTE *)this + 192) & 1) != 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 31));
        v16 = (const WCHAR *)*((_QWORD *)this + 30);
        *((_QWORD *)this + 31) = 0LL;
        v17 = SHStrDupW(v16, (LPWSTR *)this + 31);
        *((_DWORD *)this + 48) &= ~1u;
        Instance = v17;
      }
      if ( Instance >= 0 )
      {
        *((_DWORD *)this + 38) = 0;
        Instance = CFSTransfer::_CheckEncryptionDest(this);
        if ( Instance >= 0 )
        {
          v22 = 0;
          hObject = (HANDLE)-1LL;
          Instance = CFSTransfer::_CreateFileWithRetry(this, a4, a5, &hObject, (enum FSITEMRESOURCEFLAGS *)&v22);
          if ( (unsigned int)ShouldProceedWithOperation(Instance) )
          {
            if ( (a5 & 0x800) == 0 )
              SHChangeNotify((*((_DWORD *)this + 48) & 0x10) != 0 ? 8 : 2, 5u, *((LPCVOID *)this + 30), 0LL);
            v19 = hObject;
            v27 = 0LL;
            Instance = CFSTransfer::_CreateDestinationItemFromHandle(this, hObject, v18, &v27);
            if ( Instance >= 0 )
            {
              v20 = *((_DWORD *)this + 198);
              v26 = 0LL;
              Instance = CFSItemResources_CreateInstance(
                           *((const unsigned __int16 **)this + 30),
                           v19,
                           0LL,
                           a5,
                           *((_DWORD *)this + 48),
                           v22,
                           a4,
                           v20,
                           &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                           (void **)&v26);
              if ( Instance < 0
                || (Instance = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v27)(v27, v24, a7),
                    Instance < 0)
                || (Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v26->lpVtbl->QueryInterface)(
                                 v26,
                                 v25,
                                 a9),
                    ATL::AtlComPtrAssign(&v26, 0LL),
                    Instance < 0) )
              {
                SafeRelease<IUnknown>((CNavigationSite **)a7);
                SafeRelease<IUnknown>((CNavigationSite **)a9);
              }
              if ( v26 )
                ((void (__fastcall *)(struct IUnknown *))v26->lpVtbl->Release)(v26);
              if ( Instance >= 0 )
              {
                Instance = CFSTransfer::_CheckAndScheduleProfileFlush(this);
                if ( Instance < 0 )
                {
                  SafeRelease<IUnknown>((CNavigationSite **)a7);
                  SafeRelease<IUnknown>((CNavigationSite **)a9);
                  DeleteFileOrFolderAndCloseHandle(
                    &hObject,
                    *((const unsigned __int16 **)this + 30),
                    *((_DWORD *)this + 48));
                }
                else
                {
                  CloseHandle(v19);
                }
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
          }
        }
      }
    }
  }
  CFSTransfer::_ClearTransferInfo(this);
  return (unsigned int)Instance;
}
