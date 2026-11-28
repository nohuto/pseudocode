/*
 * XREFs of ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x1800EAD98
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EC2C0 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?NewNode@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@PEAV312@1@Z @ 0x1800E9018 (-NewNode@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct tagSAFEARRAY *a2)
{
  SAFEARRAY *v2; // r15
  SystemSettings::DataModel::CNetworkSelectionSetting *v3; // r12
  SystemSettings::DataModel::CNetworkSelectionSetting *v4; // r13
  int LBound; // esi
  LONG v6; // eax
  LONG v7; // ecx
  _QWORD *v8; // rax
  _DWORD *v9; // rbx
  char **v10; // rax
  char **v11; // r14
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 **v16; // rcx
  LONG v18[2]; // [rsp+20h] [rbp-68h] BYREF
  LONG v19; // [rsp+28h] [rbp-60h] BYREF
  _DWORD *v20; // [rsp+30h] [rbp-58h] BYREF
  char **v21; // [rsp+38h] [rbp-50h]
  SystemSettings::DataModel::CNetworkSelectionSetting *v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+48h] [rbp-40h]
  LONG rgIndices; // [rsp+A0h] [rbp+18h] BYREF
  LONG plUbound; // [rsp+A8h] [rbp+20h] BYREF

  v23 = -2LL;
  v2 = a2;
  v3 = this;
  v4 = this;
  v22 = this;
  LBound = SafeArrayGetLBound(a2, 1u, v18);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(v2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v6 = v18[0];
      v7 = plUbound;
      if ( v18[0] <= plUbound )
      {
        while ( 1 )
        {
          rgIndices = v6;
          if ( v6 > v7 || LBound < 0 )
            break;
          v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = v8;
          v21 = (char **)v8;
          if ( v8 )
          {
            *v8 = 0LL;
            v8[1] = 0LL;
            v8[2] = 0LL;
            v8[3] = 0LL;
            v8[4] = 0LL;
            v8[5] = 0LL;
          }
          else
          {
            v9 = 0LL;
          }
          v20 = v9;
          if ( !v9 )
            return (unsigned int)-2147024882;
          v10 = (char **)CoTaskMemAlloc(0x20uLL);
          v11 = v10;
          v21 = v10;
          if ( !v10 )
          {
            LBound = -2147024882;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v9 + 6));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
            operator delete(v9);
            return (unsigned int)LBound;
          }
          memset_0(v10, 0, 0x20uLL);
          LBound = SafeArrayGetElement(v2, &rgIndices, v11);
          if ( LBound >= 0 )
          {
            if ( ((_BYTE)v11[1] & 2) == 0 || *((_BYTE *)v3 + 975) )
            {
              v9[13] = *((_DWORD *)v11 + 6);
              v9[12] = *((_DWORD *)v11 + 2);
              LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v9,
                         v11[2],
                         0xFFFFFFFFFFFFFFFFuLL);
              if ( LBound >= 0 )
              {
                LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)(v9 + 6),
                           *v11,
                           0xFFFFFFFFFFFFFFFFuLL);
                if ( LBound >= 0 )
                {
                  try
                  {
                    v12 = (__int64 *)((char *)v4 + 872);
                    v13 = (__int64)v4 + 872;
                    if ( ((_BYTE)v11[1] & 4) != 0 )
                    {
                      v14 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v13,
                              (__int64 *)&v20,
                              0LL,
                              *v12);
                      if ( *v12 )
                        *(_QWORD *)(*v12 + 8) = v14;
                      else
                        *((_QWORD *)v4 + 110) = v14;
                      *v12 = (__int64)v14;
                    }
                    else
                    {
                      v15 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v13,
                              (__int64 *)&v20,
                              *((_QWORD *)v4 + 110),
                              0LL);
                      v16 = (__int64 **)*((_QWORD *)v4 + 110);
                      if ( v16 )
                        *v16 = v15;
                      else
                        *v12 = (__int64)v15;
                      *((_QWORD *)v4 + 110) = v15;
                    }
                    v9 = 0LL;
                    v20 = 0LL;
                  }
                  catch ( ATL::CAtlException v19 )
                  {
                    v18[1] = v19;
                    v3 = this;
                    v2 = a2;
                    LBound = v19;
                    v9 = v20;
                    v11 = v21;
                    v4 = v22;
                  }
                }
              }
            }
            SysFreeString((BSTR)*v11);
            SysFreeString((BSTR)v11[2]);
          }
          CoTaskMemFree(v11);
          if ( v9 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v9 + 6));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
            operator delete(v9);
          }
          v6 = rgIndices + 1;
          v7 = plUbound;
        }
      }
    }
  }
  return (unsigned int)LBound;
}
