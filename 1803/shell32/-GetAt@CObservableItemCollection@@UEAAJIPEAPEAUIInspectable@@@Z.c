/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180343EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x180341748 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180343E74 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803452A8 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180348D34 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x180349038 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x18034B47C (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x18034B5B0 (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x18034B6D4 (WPP_SF_qdqd.c)
 */

__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v5; // esi
  int v6; // edx
  __int64 v7; // r8
  int CurrentVersion; // ebx
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  unsigned int v16; // r15d
  int v17; // ebx
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v5 = a2;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 35,
              a2,
              &v20) < 0
    || (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
              &v20,
              (__int64 *)&v22) < 0
    || (CurrentVersion = (**v22)(v22, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
  {
    v9 = *((_DWORD *)this + 83);
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        v13 = *((_DWORD *)this + 82);
        if ( v13 <= v5 )
        {
          if ( v9 + v13 - 1 >= v5 )
          {
            CurrentVersion = 0;
            *a3 = 0LL;
            goto LABEL_29;
          }
          v5 -= v9;
        }
      }
    }
    else
    {
      v10 = v9 + v5;
      if ( *((_DWORD *)this + 82) >= v5 )
        v10 = v5;
      v5 = v10;
    }
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v21);
    if ( CurrentVersion >= 0 )
    {
      v11 = v21;
      if ( v21 == *((_DWORD *)this + 81) )
      {
        v12 = v5;
LABEL_28:
        CurrentVersion = CObservableItemCollection::_GetItem(this, v11, v12, a3);
        goto LABEL_29;
      }
      v14 = *((_QWORD *)this + 23);
      if ( v14 )
      {
        v15 = CObservableItemCollectionSink::MapIndex(v14, v5, v7, &v19);
        v16 = v19;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
          WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, v21, this, v5, v21, v19);
        v17 = v15 - 1;
        if ( !v17 )
        {
          v11 = v21;
          v12 = v16;
          goto LABEL_28;
        }
        if ( v17 == 1 )
        {
          CurrentVersion = 0;
          *a3 = 0LL;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
            goto LABEL_32;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_b8f78e8e61693653ded2c97d631de985_Traceguids, this);
        }
        else
        {
          CurrentVersion = -2147467259;
          RoOriginateError(2147500037LL, 0LL);
          *a3 = 0LL;
        }
      }
      else
      {
        CurrentVersion = -2147467259;
        RoOriginateError(2147500037LL, 0LL);
      }
    }
  }
LABEL_29:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qdqd(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, (_DWORD)this, v5, (__int64)*a3);
LABEL_32:
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  return (unsigned int)CurrentVersion;
}
