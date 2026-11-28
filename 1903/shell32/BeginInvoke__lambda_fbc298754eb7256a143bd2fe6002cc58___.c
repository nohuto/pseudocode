/*
 * XREFs of BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___ @ 0x1803A49DC
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803AA590 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803ACFDC (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A6470 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

__int64 __fastcall BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58_(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  unsigned int v6; // edi

  v4 = (__int64 *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(v4);
    *v5 = (__int64)&off_180597798;
    v5[2] = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5 + 2);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, v5);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
