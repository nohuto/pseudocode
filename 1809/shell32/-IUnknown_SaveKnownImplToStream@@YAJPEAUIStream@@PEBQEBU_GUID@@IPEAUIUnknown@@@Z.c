/*
 * XREFs of ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x18019B9DC
 * Callers:
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x18019CA90 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x18019BF58 (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 */

__int64 __fastcall IUnknown_SaveKnownImplToStream(
        IStream *pstm,
        const struct _GUID *const *a2,
        __int64 a3,
        struct IUnknown *a4)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  const struct _GUID *const *v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID pv; // [rsp+28h] [rbp-20h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v10);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v10 + 24LL))(v10, &pv);
    if ( v5 >= 0 )
    {
      v8 = IsExpectedCLSID(v7, v6, &pv);
      v5 = v8 == 0 ? 0x80070057 : 0;
      if ( v8 )
      {
        v5 = IStream_Write(pstm, &pv, 0x10u);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v10 + 48LL))(v10, pstm, 1LL);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v5;
}
