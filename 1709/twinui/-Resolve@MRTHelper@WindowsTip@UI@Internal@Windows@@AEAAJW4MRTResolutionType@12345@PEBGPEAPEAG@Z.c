/*
 * XREFs of ?Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z @ 0x1803FB704
 * Callers:
 *     ?ResolvePath@MRTHelper@WindowsTip@UI@Internal@Windows@@QEAAJPEBGPEAPEAG@Z @ 0x1803FBB48 (-ResolvePath@MRTHelper@WindowsTip@UI@Internal@Windows@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeMRTObjects@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803FA468 (-InitializeMRTObjects@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::MRTHelper::Resolve(
        Windows::Internal::UI::WindowsTip::MRTHelper *this,
        Windows::Internal::UI::WindowsTip::MRTHelper::MRTResolutionType relativeString,
        const wchar_t *resolvedString,
        wchar_t **type)
{
  int v7; // eax
  int v8; // ebx
  unsigned int v9; // edx
  __int64 result; // rax
  wchar_t *v11; // rax
  int v12; // ebx
  __int64 v13; // r8
  IResourceMap *ptr; // rbx
  HRESULT v15; // eax
  INamedResource *v16; // rbx
  HRESULT v17; // eax
  IResourceCandidate *v18; // rbx
  HRESULT v19; // eax
  int v20; // eax
  IResourceMap *v21; // rbx
  IResourceContext *v22; // rdx
  HRESULT v23; // eax
  int v24; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > value; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IResourceCandidate> resourceCandidate; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<INamedResource> namedResource; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t pszOutBuf[264]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *type = 0LL;
  v7 = Windows::Internal::UI::WindowsTip::MRTHelper::InitializeMRTObjects(this);
  v8 = v7;
  if ( this->m_packagePathSet && v7 == -2147024894 )
  {
    v8 = PathAllocCombine(this->m_packagePath._pszStringData, resolvedString, 0, type);
    if ( v8 >= 0 )
      return 0LL;
    v9 = 195;
    goto LABEL_5;
  }
  result = 2147942405LL;
  if ( v8 == -2147024891 )
    return result;
  if ( v8 >= 0 )
  {
    memset(&value, 0, sizeof(value));
    if ( *resolvedString == 64 )
    {
      if ( resolvedString[1] == 123 )
      {
        v11 = wcschr(resolvedString, 0x3Fu);
        if ( v11 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( v11[v13 + 1] );
          v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &value,
                  v11 + 1,
                  v13 - 1);
        }
        else
        {
          v12 = -2147418113;
          wil::details::in1diag3::_Log_Hr(retaddr, 0xD4u, "shell\\twinui\\softlanding\\lib\\mrthelper.h", -2147418113);
        }
        namedResource.ptr_ = 0LL;
        resourceCandidate.ptr_ = 0LL;
        if ( v12 >= 0 )
        {
          ptr = this->m_resourceMap.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&namedResource);
          v15 = ptr->GetNamedResource(
                  ptr,
                  value._pszStringData,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  (void **)&namedResource.ptr_);
          v12 = v15;
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(retaddr, 0xDFu, "shell\\twinui\\softlanding\\lib\\mrthelper.h", v15);
          if ( v12 >= 0 )
          {
            v16 = namedResource.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&resourceCandidate);
            v17 = v16->ResolveForContext(v16, this->m_resourceContext.ptr_, &resourceCandidate.ptr_);
            v12 = v17;
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(retaddr, 0xE4u, "shell\\twinui\\softlanding\\lib\\mrthelper.h", v17);
            if ( v12 >= 0 )
            {
              v18 = resourceCandidate.ptr_;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
              value._cchStringData = -1LL;
              value._cchStringDataCapacity = -1LL;
              v19 = v18->ToFilePath(v18, &value._pszStringData);
              v12 = v19;
              if ( v19 < 0 )
                wil::details::in1diag3::_Log_Hr(retaddr, 0xEFu, "shell\\twinui\\softlanding\\lib\\mrthelper.h", v19);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&resourceCandidate);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&namedResource);
      }
      else
      {
        v20 = SHLoadIndirectString(resolvedString, pszOutBuf, 0x104u, 0LL);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(retaddr, 0xFCu, "shell\\twinui\\softlanding\\lib\\mrthelper.h", v20);
LABEL_35:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
          value._cchStringData = -1LL;
          value._cchStringDataCapacity = -1LL;
          v24 = SHStrDupW(resolvedString, &value._pszStringData);
          v8 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x122u,
              "shell\\twinui\\softlanding\\lib\\mrthelper.h",
              v24);
LABEL_38:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
            return (unsigned int)v8;
          }
LABEL_37:
          v8 = 0;
          *type = value._pszStringData;
          memset(&value, 0, sizeof(value));
          goto LABEL_38;
        }
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &value,
                pszOutBuf,
                0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      v21 = this->m_resourceMap.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
      v22 = this->m_resourceContext.ptr_;
      value._cchStringData = -1LL;
      value._cchStringDataCapacity = -1LL;
      v23 = v21->GetFilePathForContext(v21, v22, resolvedString, &value._pszStringData);
      v12 = v23;
      if ( !*resolvedString || resolvedString[1] != 58 )
      {
        if ( v23 >= 0 )
          goto LABEL_37;
        wil::details::in1diag3::_Log_Hr(retaddr, 0x116u, "shell\\twinui\\softlanding\\lib\\mrthelper.h", v23);
      }
    }
    if ( v12 >= 0 )
      goto LABEL_37;
    goto LABEL_35;
  }
  v9 = 199;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\softlanding\\lib\\mrthelper.h", v8);
  return (unsigned int)v8;
}
