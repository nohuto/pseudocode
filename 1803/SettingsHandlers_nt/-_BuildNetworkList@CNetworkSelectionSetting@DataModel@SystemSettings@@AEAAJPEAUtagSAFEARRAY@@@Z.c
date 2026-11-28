/*
 * XREFs of ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x1800DE2AC
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF714 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?NewNode@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@PEAV312@1@Z @ 0x1800DC73C (-NewNode@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct tagSAFEARRAY *a2)
{
  SAFEARRAY *v2; // r12
  SystemSettings::DataModel::CNetworkSelectionSetting *v3; // r13
  int LBound; // esi
  LONG v5; // eax
  LONG v6; // ecx
  _QWORD *v7; // rax
  _DWORD *v8; // rbx
  char **v9; // rax
  char **v10; // r14
  _DWORD *v11; // r15
  __int64 *v12; // r15
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 **v16; // rcx
  LONG v18[2]; // [rsp+20h] [rbp-78h] BYREF
  LONG v19; // [rsp+28h] [rbp-70h] BYREF
  _DWORD *v20; // [rsp+30h] [rbp-68h] BYREF
  _DWORD *v21; // [rsp+38h] [rbp-60h]
  SystemSettings::DataModel::CNetworkSelectionSetting *v22; // [rsp+40h] [rbp-58h]
  char **v23; // [rsp+48h] [rbp-50h]
  __int64 v24; // [rsp+50h] [rbp-48h]
  LONG rgIndices; // [rsp+B0h] [rbp+18h] BYREF
  LONG plUbound; // [rsp+B8h] [rbp+20h] BYREF

  v24 = -2LL;
  v2 = a2;
  v3 = this;
  v22 = this;
  LBound = SafeArrayGetLBound(a2, 1u, v18);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(v2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v5 = v18[0];
      v6 = plUbound;
      if ( v18[0] <= plUbound )
      {
        while ( 1 )
        {
          rgIndices = v5;
          if ( v5 > v6 || LBound < 0 )
            break;
          v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v8 = v7;
          v23 = (char **)v7;
          if ( v7 )
          {
            *v7 = 0LL;
            v7[1] = 0LL;
            v7[2] = 0LL;
            v7[3] = 0LL;
            v7[4] = 0LL;
            v7[5] = 0LL;
          }
          else
          {
            v8 = 0LL;
          }
          v20 = v8;
          if ( !v8 )
            return (unsigned int)-2147024882;
          v9 = (char **)CoTaskMemAlloc(0x20uLL);
          v10 = v9;
          v23 = v9;
          if ( !v9 )
          {
            LBound = -2147024882;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v8 + 6));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
            operator delete(v8);
            return (unsigned int)LBound;
          }
          memset_0(v9, 0, 0x20uLL);
          LBound = SafeArrayGetElement(v2, &rgIndices, v10);
          if ( LBound >= 0 )
          {
            if ( ((_BYTE)v10[1] & 2) == 0 || (v11 = v8, *((_BYTE *)v3 + 975)) )
            {
              v8[13] = *((_DWORD *)v10 + 6);
              v8[12] = *((_DWORD *)v10 + 2);
              LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v8,
                         v10[2],
                         0xFFFFFFFFFFFFFFFFuLL);
              v11 = v8;
              if ( LBound >= 0 )
              {
                LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)(v8 + 6),
                           *v10,
                           0xFFFFFFFFFFFFFFFFuLL);
                if ( LBound >= 0 )
                {
                  try
                  {
                    v12 = (__int64 *)((char *)v22 + 872);
                    v13 = (__int64)v22 + 872;
                    if ( ((_BYTE)v10[1] & 4) != 0 )
                    {
                      v14 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v13,
                              (__int64 *)&v20,
                              0LL,
                              *v12);
                      v21 = v8;
                      if ( *v12 )
                        *(_QWORD *)(*v12 + 8) = v14;
                      else
                        v12[1] = (__int64)v14;
                      *v12 = (__int64)v14;
                    }
                    else
                    {
                      v15 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v13,
                              (__int64 *)&v20,
                              *((_QWORD *)v22 + 110),
                              0LL);
                      v21 = v8;
                      v16 = (__int64 **)v12[1];
                      if ( v16 )
                        *v16 = v15;
                      else
                        *v12 = (__int64)v15;
                      v12[1] = (__int64)v15;
                    }
                    v20 = 0LL;
                    v21 = 0LL;
                  }
                  catch ( ATL::CAtlException v19 )
                  {
                    v18[1] = v19;
                    v11 = v21;
                    v3 = this;
                    v2 = a2;
                    LBound = v19;
                    v10 = v23;
                    goto LABEL_28;
                  }
                  v11 = 0LL;
                }
              }
            }
LABEL_28:
            SysFreeString((BSTR)*v10);
            SysFreeString((BSTR)v10[2]);
            v8 = v11;
          }
          CoTaskMemFree(v10);
          if ( v8 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v8 + 6));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
            operator delete(v8);
          }
          v5 = rgIndices + 1;
          v6 = plUbound;
        }
      }
    }
  }
  return (unsigned int)LBound;
}
