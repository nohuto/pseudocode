/*
 * XREFs of CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke @ 0x180068500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1iterable_iterator@?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18023E4D4 (--1iterable_iterator@-$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exc.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1803B1FE0 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803B38BC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x1803B3ACC (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803B4C04 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803B4C88 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  IUnknown *v7; // rbx
  int v8; // ebx
  __int64 v10; // rsi
  struct ITabletModePositioner **v11; // r8
  int TabletModePositioner; // eax
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+38h] [rbp-18h]
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUnknown ppvOut; // [rsp+70h] [rbp+20h] BYREF
  __int64 v26; // [rsp+80h] [rbp+30h] BYREF

  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 592LL) = *(_DWORD *)(a1 + 56);
  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(v3 + 600);
  if ( v4 != v2 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      v4 = *(_QWORD *)(v3 + 600);
    }
    *(_QWORD *)(v3 + 600) = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(_QWORD *)(a1 + 48);
  v6 = v5 + 144;
  v7 = *(IUnknown **)(v5 + 496);
  if ( *(_DWORD *)(v5 + 592) != 2 )
    goto LABEL_7;
  if ( *(_BYTE *)(v5 + 176) )
  {
    v10 = *(_QWORD *)(v5 + 152);
    if ( v10 )
    {
      StackEntry::StackEntry((StackEntry *)&v21, (const struct StackEntry *)(*(_QWORD *)v6 + 24 * (v10 - 1)));
      if ( v22 != 1 )
      {
        wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::~iterable_iterator(&v21);
        goto LABEL_16;
      }
      ppvOut.__vftable = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v7, &ppvOut, v11);
      v13 = TabletModePositioner;
      if ( TabletModePositioner >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v16 = BackStack::SwitchToCustomLayoutHelper(v15, ppvOut.__vftable, v21, 6LL, &v26);
        v13 = v16;
        if ( v16 < 0 )
        {
          v14 = 447LL;
        }
        else
        {
          v16 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))ppvOut.QueryInterface + 11))(
                  ppvOut.__vftable,
                  v26);
          v13 = v16;
          if ( v16 >= 0 )
          {
            v16 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                    v6,
                    v10 - 1);
            v13 = v16;
            if ( v16 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              v13 = 0;
LABEL_32:
              if ( v13 >= 0 )
                goto LABEL_7;
              goto LABEL_16;
            }
            v14 = 451LL;
          }
          else
          {
            v14 = 448LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BC,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)TabletModePositioner);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::~iterable_iterator(&v21);
      goto LABEL_32;
    }
  }
LABEL_16:
  if ( *(_QWORD *)(v6 + 8) )
  {
    v17 = BackStack::AddTargetEntry(v6);
    v8 = v17;
    if ( v17 < 0 )
    {
      v18 = (unsigned int)v17;
      v19 = 24LL;
      goto LABEL_37;
    }
  }
LABEL_7:
  *(_BYTE *)(v6 + 32) = 0;
  do
  {
    if ( !*(_QWORD *)(v6 + 8) || *(_DWORD *)(*(_QWORD *)v6 + 8LL) )
    {
      v8 = 0;
      goto LABEL_10;
    }
    v20 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            v6,
            0LL);
    v8 = v20;
  }
  while ( v20 >= 0 );
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x186,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v20);
LABEL_10:
  if ( v8 >= 0 )
  {
    v8 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x193,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v8);
  v18 = (unsigned int)v8;
  v19 = 30LL;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)v18);
LABEL_12:
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
