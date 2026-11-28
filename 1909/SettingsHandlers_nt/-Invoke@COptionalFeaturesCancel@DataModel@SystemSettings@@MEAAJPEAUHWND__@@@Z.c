/*
 * XREFs of ?Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A93F0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801A4664 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801A8884 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x1801A99AC (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesCancel::Invoke(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        HWND a2)
{
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v9; // rax
  _OWORD v11[4]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v12; // [rsp+60h] [rbp-29h]
  __int128 v13; // [rsp+70h] [rbp-19h]
  _OWORD v14[6]; // [rsp+80h] [rbp-9h] BYREF
  _OWORD *v15; // [rsp+100h] [rbp+77h] BYREF

  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v4 = (_QWORD *)((char *)Current + 208);
    v5 = *((_QWORD *)Current + 27);
    if ( v5 != *((_QWORD *)Current + 29)
      || (int)CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (char *)Current + 208,
                v5 + 1) >= 0 )
    {
      ++v4[1];
      v6 = (_QWORD *)(*v4 + 8 * (3LL * v4[1] - 3));
      if ( v6 )
      {
        v6[1] = *((_QWORD *)this + 28);
        v6[2] = *((_QWORD *)this + 29);
        v7 = *((_QWORD *)this + 27);
        *((_QWORD *)this + 27) = 0LL;
        *((_QWORD *)this + 29) = 0LL;
        *((_QWORD *)this + 28) = 0LL;
        *v6 = v7;
      }
    }
  }
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    memset_0(v11, 0, 0x60uLL);
    v8 = *((_QWORD *)this + 30);
    v14[1] = v11[1];
    *((_QWORD *)&v11[0] + 1) = v8;
    v14[3] = v11[3];
    LODWORD(v11[0]) = 4;
    v14[0] = v11[0];
    v14[2] = v11[2];
    HIDWORD(v12) = 1;
    v14[4] = v12;
    v14[5] = v13;
    v9 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v15 = v14;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
      (__int64)v9 + 40,
      &v15);
  }
  return 0LL;
}
