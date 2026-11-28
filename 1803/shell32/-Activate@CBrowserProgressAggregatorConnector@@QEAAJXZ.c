/*
 * XREFs of ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180069084
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18006A3F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18006A4C0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180069920 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x180069CDC (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DSA_DeleteItem @ 0x180095620 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x18009FAC0 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x1803376FC (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Activate(CBrowserProgressAggregatorConnector *this)
{
  volatile signed __int32 *v2; // rbp
  struct _DSA *v3; // rsi
  struct _DPA *v4; // r14
  int v5; // edi
  int v6; // eax
  int v7; // r15d
  int v8; // ebx
  int i; // ebx
  struct IInfoBarMessage *Ptr; // rbx
  struct _DSA *v12; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID pitem; // [rsp+28h] [rbp-30h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  *((_DWORD *)this + 18) = 1;
  _InterlockedIncrement(v2 + 4);
  v3 = (struct _DSA *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  v4 = (struct _DPA *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  v12 = v3;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v5 = 0;
  if ( v4 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
      break;
    Ptr = (struct IInfoBarMessage *)g_pfn_DPA_GetPtr(v4, v7);
    v5 = CBrowserProgressAggregator::Inform((CBrowserProgressAggregator *)v2, Ptr);
    g_pfn_DPA_DeletePtr(v4, v7);
    (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
    v8 = *(_DWORD *)v3;
  else
    v8 = 0;
  for ( i = v8 - 1; v5 >= 0 && i >= 0; --i )
  {
    if ( DSA_GetItem(v3, i, &pitem) )
      v5 = CBrowserProgressAggregator::CancelInform((CBrowserProgressAggregator *)v2, &pitem);
    else
      v5 = -2147467259;
    g_pfn_DSA_DeleteItem(v3, i);
  }
  CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)v2);
  CDSA_Base<HWND__ *>::Destroy(&v12);
  if ( v4 )
    g_pfn_DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
  return (unsigned int)v5;
}
