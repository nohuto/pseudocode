/*
 * XREFs of ??$Make@VEnumerateMappingResultsCallback@@V?$function@$$A6AXPEAG000@Z@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEnumerateMappingResultsCallback@@@12@$$QEAV?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180221294
 * Callers:
 *     ?CreateCallback@EnumerateMappingResultsCallback@@SA?AV?$ComPtr@UIEnumerateMappingResultsCallBack@@@WRL@Microsoft@@V?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180222338 (-CreateCallback@EnumerateMappingResultsCallback@@SA-AV-$ComPtr@UIEnumerateMappingResultsCallBack.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800763D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$function@$$A6AXPEAG000@Z@wistd@@QEAA@$$QEAV01@@Z @ 0x180221A04 (--0-$function@$$A6AXPEAG000@Z@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ??0EnumerateMappingResultsCallback@@QEAA@V?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180221A84 (--0EnumerateMappingResultsCallback@@QEAA@V-$function@$$A6AXPEAG000@Z@wistd@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<EnumerateMappingResultsCallback,wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rbx
  __int64 v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  _BYTE v9[136]; // [rsp+40h] [rbp-88h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>(
           v9,
           a2);
    v7 = EnumerateMappingResultsCallback::EnumerateMappingResultsCallback(v4, v5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
        *a1,
        v6);
    *a1 = v7;
  }
  return a1;
}
