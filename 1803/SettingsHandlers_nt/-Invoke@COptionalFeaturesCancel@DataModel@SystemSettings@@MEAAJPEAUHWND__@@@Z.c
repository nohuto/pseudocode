/*
 * XREFs of ?Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D3D70
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18014F678 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801CF410 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D3280 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesCancel::Invoke(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        HWND a2)
{
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  void *v4; // r8
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v10; // rax
  _OWORD v12[4]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v13; // [rsp+60h] [rbp-29h]
  __int64 v14; // [rsp+70h] [rbp-19h]
  _OWORD v15[5]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v16; // [rsp+D0h] [rbp+47h]
  _OWORD *v17; // [rsp+100h] [rbp+77h] BYREF

  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v5 = (_QWORD *)((char *)Current + 208);
    v6 = *((_QWORD *)Current + 27);
    if ( v6 != *((_QWORD *)Current + 29)
      || (int)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (_QWORD *)Current + 26,
                v6 + 1,
                v4) >= 0 )
    {
      ++v5[1];
      v7 = (_QWORD *)(*v5 + 8 * (3LL * v5[1] - 3));
      if ( v7 )
      {
        v7[1] = *((_QWORD *)this + 28);
        v7[2] = *((_QWORD *)this + 29);
        v8 = *((_QWORD *)this + 27);
        *((_QWORD *)this + 27) = 0LL;
        *((_QWORD *)this + 29) = 0LL;
        *((_QWORD *)this + 28) = 0LL;
        *v7 = v8;
      }
    }
  }
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    memset_0(v12, 0, 0x58uLL);
    v9 = *((_QWORD *)this + 30);
    v15[1] = v12[1];
    *((_QWORD *)&v12[0] + 1) = v9;
    v15[3] = v12[3];
    LODWORD(v12[0]) = 4;
    v15[0] = v12[0];
    v15[2] = v12[2];
    HIDWORD(v13) = 1;
    v15[4] = v13;
    v16 = v14;
    v10 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v17 = v15;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
      (__int64)v10 + 40,
      &v17);
  }
  return 0LL;
}
