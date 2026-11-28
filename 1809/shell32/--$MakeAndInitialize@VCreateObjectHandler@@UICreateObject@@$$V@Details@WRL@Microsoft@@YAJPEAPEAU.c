/*
 * XREFs of ??$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICreateObject@@@Z @ 0x1803D3CBC
 * Callers:
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D4520 (-CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180042450 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CAA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CreateObjectHandler@@QEAA@XZ @ 0x1803D40A4 (--0CreateObjectHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreateObjectHandler,ICreateObject,>(__int64 *a1)
{
  CreateObjectHandler *v2; // rax
  unsigned int v3; // edi
  CreateObjectHandler *ObjectHandler; // rax
  __int64 v5; // rbx
  const GUID *v6; // rcx
  volatile int *v7; // rdx

  *a1 = 0LL;
  v2 = (CreateObjectHandler *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    ObjectHandler = CreateObjectHandler::CreateObjectHandler(v2);
    *a1 = 0LL;
    v5 = (__int64)ObjectHandler;
    if ( InlineIsEqualGUID(&GUID_75121952_e0d0_43e5_9380_1d80483acf72, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v3 = 0;
    }
    else if ( InlineIsEqualGUID(v6, v6) )
    {
      *a1 = v5;
      v3 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        v5,
        v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
