/*
 * XREFs of ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803AA210
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803A8C50 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x1803A6C18 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::MapIndex(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  RTL_SRWLOCK *v4; // rsi
  PVOID Ptr; // r12
  unsigned __int64 v9; // rbp
  __int64 v10; // r14
  char v11; // di
  int v12; // edi
  char v14[4]; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+24h] [rbp-44h]
  unsigned int v16; // [rsp+28h] [rbp-40h]
  int v17; // [rsp+2Ch] [rbp-3Ch]
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h] BYREF

  v4 = a1 + 12;
  AcquireSRWLockShared(a1 + 12);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_b8f78e8e61693653ded2c97d631de985_Traceguids, a2);
  }
  Ptr = a1[9].Ptr;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 1;
  while ( v9 < (unsigned __int64)Ptr )
  {
    CollectionChangeArgs::CollectionChangeArgs(
      (CollectionChangeArgs *)v14,
      (const struct CollectionChangeArgs *)((char *)a1[8].Ptr + v10));
    if ( v15 != 1 )
    {
      if ( v15 == 2 )
      {
        if ( v16 <= a2 )
          a2 += v17;
        goto LABEL_16;
      }
      if ( v15 == 3 )
      {
        if ( v16 > a2 )
          goto LABEL_16;
        if ( v17 + v16 - 1 < a2 )
        {
          a2 -= v17;
          goto LABEL_16;
        }
LABEL_10:
        v11 = 0;
        goto LABEL_16;
      }
      if ( v15 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v18);
    ++v9;
    v10 += 32LL;
    if ( !v11 )
      break;
  }
  v12 = -(v11 != 0);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_b8f78e8e61693653ded2c97d631de985_Traceguids, a2);
  }
  *a4 = a2;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return (unsigned int)(v12 + 2);
}
