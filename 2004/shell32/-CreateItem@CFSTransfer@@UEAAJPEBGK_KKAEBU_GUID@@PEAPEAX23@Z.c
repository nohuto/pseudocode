/*
 * XREFs of ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180441020
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x1804403E0 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x180441464 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180444B80 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x1804458CC (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1804459D4 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180446040 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180446318 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804464E4 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18044A498 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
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
  const WCHAR *v13; // rcx
  int Instance; // ebx
  const struct _GUID *v15; // r8
  HANDLE v16; // rsi
  int v18; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  const struct _GUID *v20; // [rsp+60h] [rbp-29h]
  const struct _GUID *v21; // [rsp+68h] [rbp-21h]
  struct IUnknown *v22; // [rsp+70h] [rbp-19h] BYREF
  void *v23; // [rsp+78h] [rbp-11h] BYREF

  v20 = a6;
  v21 = a8;
  *a9 = 0LL;
  *a7 = 0LL;
  SafeRelease<IShellView>((__int64 *)this + 22);
  *((_DWORD *)this + 48) = a3;
  *((_QWORD *)this + 25) = a4;
  IUnknown_Set((IUnknown **)this + 28, *((IUnknown **)this + 20));
  CoTaskMemFree(*((LPVOID *)this + 29));
  *((_QWORD *)this + 29) = 0LL;
  v13 = (const WCHAR *)*((_QWORD *)this + 21);
  if ( v13 )
    Instance = SHStrDupW(v13, (LPWSTR *)this + 29);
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
        *((_QWORD *)this + 31) = 0LL;
        Instance = SHStrDupW(*((LPCWSTR *)this + 30), (LPWSTR *)this + 31);
        *((_DWORD *)this + 48) &= ~1u;
      }
      if ( Instance >= 0 )
      {
        *((_DWORD *)this + 38) = 0;
        Instance = CFSTransfer::_CheckEncryptionDest(this);
        if ( Instance >= 0 )
        {
          v18 = 0;
          hObject = (HANDLE)-1LL;
          Instance = CFSTransfer::_CreateFileWithRetry(this, a4, a5, &hObject, (enum FSITEMRESOURCEFLAGS *)&v18);
          if ( (unsigned int)ShouldProceedWithOperation(Instance) )
          {
            if ( (a5 & 0x800) == 0 )
              SHChangeNotify((*((_DWORD *)this + 48) & 0x10) != 0 ? 8 : 2, 5u, *((LPCVOID *)this + 30), 0LL);
            v23 = 0LL;
            v16 = hObject;
            Instance = CFSTransfer::_CreateDestinationItemFromHandle(this, hObject, v15, &v23);
            if ( Instance >= 0 )
            {
              v22 = 0LL;
              Instance = CFSItemResources_CreateInstance(
                           *((const unsigned __int16 **)this + 30),
                           v16,
                           0LL,
                           a5,
                           *((_DWORD *)this + 48),
                           v18,
                           a4,
                           *((_DWORD *)this + 198),
                           &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                           (void **)&v22);
              if ( Instance < 0
                || (Instance = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v23)(v23, v20, a7),
                    Instance < 0)
                || (Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v22->lpVtbl->QueryInterface)(
                                 v22,
                                 v21,
                                 a9),
                    ATL::AtlComPtrAssign(&v22, 0LL),
                    Instance < 0) )
              {
                SafeRelease<IShellView>((__int64 *)a7);
                SafeRelease<IShellView>((__int64 *)a9);
              }
              if ( v22 )
                ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
              if ( Instance >= 0 )
              {
                Instance = CFSTransfer::_CheckAndScheduleProfileFlush(this);
                if ( Instance < 0 )
                {
                  SafeRelease<IShellView>((__int64 *)a7);
                  SafeRelease<IShellView>((__int64 *)a9);
                  DeleteFileOrFolderAndCloseHandle(
                    &hObject,
                    *((const unsigned __int16 **)this + 30),
                    *((_DWORD *)this + 48));
                }
                else
                {
                  CloseHandle(v16);
                }
              }
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v23);
          }
        }
      }
    }
  }
  CFSTransfer::_ClearTransferInfo(this);
  return (unsigned int)Instance;
}
