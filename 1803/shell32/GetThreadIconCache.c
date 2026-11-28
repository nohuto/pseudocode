/*
 * XREFs of GetThreadIconCache @ 0x180060D34
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005E4A0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18005ECB4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180060570 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180060624 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetThreadIconCache(__int64 a1, void **a2)
{
  DWORD *v3; // rax
  int ThreadFlags; // ebx
  struct IUnknown *v5; // rbx
  DWORD *v6; // rax
  int v8; // [rsp+30h] [rbp-28h] BYREF
  struct IUnknown *ppv; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h] BYREF

  v3 = (DWORD *)Global_WindowsStorage_tlsIconCache();
  ThreadFlags = CachedSTAObject_QueryInterface(*v3, &v8, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, a2);
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v10);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(
                      &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                      0LL,
                      1u,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      (LPVOID *)&ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( v8 && v10 != 1 )
        {
          v5 = ppv;
          v6 = (DWORD *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v6, v5);
        }
        ThreadFlags = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
                        ppv,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        a2);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
  }
  return (unsigned int)ThreadFlags;
}
