/*
 * XREFs of GetThreadIconCache @ 0x18005F96C
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005FED0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800603E4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18005FAE0 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180060EF8 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetThreadIconCache(__int64 a1, _QWORD *a2)
{
  HRESULT ThreadFlags; // ebx
  unsigned int v4; // ecx
  int CachedSTAObject; // eax
  struct CCachedSTAObject *v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rcx
  struct IUnknown *v9; // rbx
  unsigned int *v10; // rax
  int v11; // [rsp+30h] [rbp-30h] BYREF
  struct CCachedSTAObject *v12; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  v11 = 0;
  ThreadFlags = 1;
  v4 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *a2 = 0LL;
  if ( v4 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(v4, &v11, &v12);
    ThreadFlags = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      ThreadFlags = 1;
    }
    else
    {
      v6 = v12;
      if ( !CachedSTAObject )
      {
        *a2 = 0LL;
        v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)v6 + 4);
        if ( v7 )
          ThreadFlags = (**v7)(v7, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, a2);
        else
          ThreadFlags = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 2, 0xFFFFFFFF) == 1 )
        operator delete(v12, 0x30uLL);
    }
  }
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v14);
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
        if ( v14 != 1 && v11 )
        {
          v9 = ppv;
          v10 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v10, v9);
        }
        ThreadFlags = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))ppv->lpVtbl->QueryInterface)(
                        ppv,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        a2);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
    }
  }
  return (unsigned int)ThreadFlags;
}
