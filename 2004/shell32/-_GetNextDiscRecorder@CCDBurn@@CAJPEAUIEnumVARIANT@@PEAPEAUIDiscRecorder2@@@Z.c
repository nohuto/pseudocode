/*
 * XREFs of ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1801D1EC4
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801C8050 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801D12B4 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z @ 0x1801CDD70 (-_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z.c)
 */

__int64 __fastcall CCDBurn::_GetNextDiscRecorder(struct IEnumVARIANT *a1, struct IDiscRecorder2 **a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  bool v5; // di
  unsigned int DiscRecorder; // ebx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  do
  {
    lpVtbl = a1->lpVtbl;
    memset(&pvarg, 0, sizeof(pvarg));
    v5 = 0;
    DiscRecorder = ((__int64 (__fastcall *)(struct IEnumVARIANT *, __int64, VARIANTARG *, _QWORD))lpVtbl[1].QueryInterface)(
                     a1,
                     1LL,
                     &pvarg,
                     0LL);
    if ( DiscRecorder )
      break;
    if ( pvarg.vt == 8 )
    {
      DiscRecorder = CCDBurn::_CreateDiscRecorder(pvarg.bstrVal, a2);
      v5 = DiscRecorder == -2147024891;
    }
    else
    {
      DiscRecorder = -2147467259;
    }
    VariantClear(&pvarg);
  }
  while ( v5 );
  return DiscRecorder;
}
