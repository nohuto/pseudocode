/*
 * XREFs of ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1800F2D0C
 * Callers:
 *     ?LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F33B4 (-LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x1800F3100 (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 */

__int64 __fastcall IUnknown_LoadKnownImplFromStream(
        struct IStream *a1,
        const struct _GUID *const *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v6; // edx
  const struct _GUID *const *v7; // rcx
  HRESULT v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  struct _GUID pv; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  v8 = IStream_Read(a1, &pv, 0x10u);
  if ( v8 >= 0 )
  {
    v9 = IsExpectedCLSID(v7, v6, &pv);
    v8 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
    {
      v8 = CoCreateInstance(&pv, 0LL, 0x415u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &ppv);
      if ( v8 >= 0 )
      {
        v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v11);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v11 + 40LL))(v11, a1);
          if ( v8 >= 0 )
            v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v11)(
                   v11,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v8;
}
