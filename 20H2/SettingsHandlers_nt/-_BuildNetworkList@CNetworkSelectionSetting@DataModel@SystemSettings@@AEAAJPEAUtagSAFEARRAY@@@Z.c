/*
 * XREFs of ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x1800A4440
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A4328 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067668 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?NewNode@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@PEAV312@1@Z @ 0x1800A65EC (-NewNode@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  __int64 v9; // rbx
  _OWORD *v10; // rax
  _OWORD *v11; // r14
  __int64 *v12; // rbx
  char *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  LONG v20[2]; // [rsp+20h] [rbp-68h] BYREF
  LONG v21; // [rsp+28h] [rbp-60h] BYREF
  __int64 v22; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-50h]
  SystemSettings::DataModel::CNetworkSelectionSetting *v24; // [rsp+40h] [rbp-48h]
  __int64 v25; // [rsp+48h] [rbp-40h]
  LONG rgIndices; // [rsp+A0h] [rbp+18h] BYREF
  LONG plUbound; // [rsp+A8h] [rbp+20h] BYREF

  v25 = -2LL;
  v2 = a2;
  v3 = this;
  v4 = this;
  v24 = this;
  LBound = SafeArrayGetLBound(a2, 1u, v20);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(v2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v6 = v20[0];
      v7 = plUbound;
      if ( v20[0] <= plUbound )
      {
        while ( 1 )
        {
          rgIndices = v6;
          if ( v6 > v7 || LBound < 0 )
            break;
          v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = (__int64)v8;
          v23 = v8;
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
          v22 = v9;
          if ( !v9 )
            return (unsigned int)-2147024882;
          v10 = CoTaskMemAlloc(0x20uLL);
          v11 = v10;
          v23 = v10;
          if ( !v10 )
          {
            LBound = -2147024882;
            v18 = *(void **)(v9 + 24);
            if ( v18 )
            {
              CoTaskMemFree(v18);
              *(_QWORD *)(v9 + 24) = 0LL;
            }
            *(_QWORD *)(v9 + 32) = 0LL;
            *(_QWORD *)(v9 + 40) = 0LL;
            if ( *(_QWORD *)v9 )
            {
              CoTaskMemFree(*(LPVOID *)v9);
              *(_QWORD *)v9 = 0LL;
            }
            *(_QWORD *)(v9 + 8) = 0LL;
            *(_QWORD *)(v9 + 16) = 0LL;
            operator delete((void *)v9);
            return (unsigned int)LBound;
          }
          *v10 = 0LL;
          v10[1] = 0LL;
          LBound = SafeArrayGetElement(v2, &rgIndices, v10);
          if ( LBound >= 0 )
          {
            if ( (*((_BYTE *)v11 + 8) & 2) == 0 || *((_BYTE *)v3 + 975) )
            {
              *(_DWORD *)(v9 + 52) = *((_DWORD *)v11 + 6);
              *(_DWORD *)(v9 + 48) = *((_DWORD *)v11 + 2);
              LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         v9,
                         *((const unsigned __int16 **)v11 + 2),
                         0xFFFFFFFFFFFFFFFFuLL);
              if ( LBound >= 0 )
              {
                LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v9 + 24,
                           *(const unsigned __int16 **)v11,
                           0xFFFFFFFFFFFFFFFFuLL);
                if ( LBound >= 0 )
                {
                  try
                  {
                    v12 = (__int64 *)((char *)v4 + 872);
                    v13 = (char *)v4 + 872;
                    if ( (*((_BYTE *)v11 + 8) & 4) != 0 )
                    {
                      v14 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v13,
                              &v22,
                              0LL,
                              *v12);
                      if ( *v12 )
                        *(_QWORD *)(*v12 + 8) = v14;
                      else
                        *((_QWORD *)v4 + 110) = v14;
                      *v12 = v14;
                    }
                    else
                    {
                      v15 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              v13,
                              &v22,
                              *((_QWORD *)v4 + 110),
                              0LL);
                      v16 = (__int64 *)*((_QWORD *)v4 + 110);
                      if ( v16 )
                        *v16 = v15;
                      else
                        *v12 = v15;
                      *((_QWORD *)v4 + 110) = v15;
                    }
                    v9 = 0LL;
                    v22 = 0LL;
                  }
                  catch ( ATL::CAtlException v21 )
                  {
                    v20[1] = v21;
                    v3 = this;
                    v2 = a2;
                    LBound = v21;
                    v9 = v22;
                    v11 = v23;
                    v4 = v24;
                  }
                }
              }
            }
            SysFreeString(*(BSTR *)v11);
            SysFreeString(*((BSTR *)v11 + 2));
          }
          CoTaskMemFree(v11);
          if ( v9 )
          {
            v17 = *(void **)(v9 + 24);
            if ( v17 )
            {
              CoTaskMemFree(v17);
              *(_QWORD *)(v9 + 24) = 0LL;
            }
            *(_QWORD *)(v9 + 32) = 0LL;
            *(_QWORD *)(v9 + 40) = 0LL;
            if ( *(_QWORD *)v9 )
            {
              CoTaskMemFree(*(LPVOID *)v9);
              *(_QWORD *)v9 = 0LL;
            }
            *(_QWORD *)(v9 + 8) = 0LL;
            *(_QWORD *)(v9 + 16) = 0LL;
            operator delete((void *)v9);
          }
          v6 = rgIndices + 1;
          v7 = plUbound;
        }
      }
    }
  }
  return (unsigned int)LBound;
}
