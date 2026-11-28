/*
 * XREFs of ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801B87EC
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18003F940 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a4d5a35b25d46f7844f0591779bed44___ @ 0x1801B64A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_1a4d5a35b25d46f7844f0591779bed44___.c)
 */

__int64 __fastcall CAssocProgidElement::MapUrlToUserDefault(CAssocProgidElement *this, LPVOID *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  int UserChoiceForUrl; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rbx
  _WORD *v17; // rcx
  _WORD *v18; // rax
  const WCHAR *v19; // rax
  __int64 v20; // rdx
  _WORD *v21; // rax
  __int64 v23; // rdi
  _WORD *v24; // rax
  int v25; // eax
  _QWORD v26[3]; // [rsp+40h] [rbp-29h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-11h] BYREF
  char *pvData; // [rsp+60h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-1h] BYREF
  __int64 v30; // [rsp+70h] [rbp+7h]
  __int64 v31; // [rsp+78h] [rbp+Fh]
  __int64 *v32; // [rsp+80h] [rbp+17h] BYREF
  unsigned __int64 v33; // [rsp+88h] [rbp+1Fh]
  __int128 v34; // [rsp+90h] [rbp+27h]
  char v35; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pcbData[0] = 4;
  *a2 = 0LL;
  pv = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(pvData) = 0;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsSystemLauncherTestHooks",
    L"EnableAppUriUserDefaults",
    0x18u,
    0LL,
    &pvData,
    pcbData);
  if ( (_DWORD)pvData == 1 )
  {
    *(_QWORD *)pcbData = *((_QWORD *)this + 6);
    v32 = 0LL;
    v26[0] = &pvData;
    v26[1] = pcbData;
    v26[2] = &v32;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0;
    LODWORD(pvData) = -2147023741;
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_1a4d5a35b25d46f7844f0591779bed44___(
            v5,
            v4,
            v6,
            (__int64)v26);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v9 = (unsigned int)pvData;
      if ( (int)pvData >= 0 )
        goto LABEL_10;
      v11 = (unsigned int)pvData;
      v12 = 187LL;
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 186LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v11);
    if ( (v9 & 0x80000000) != 0 )
    {
      v13 = v9;
      v14 = 2286LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)v13);
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v32);
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v32);
      goto LABEL_29;
    }
LABEL_10:
    if ( v33 <= 1 )
    {
      if ( v33 == 1 )
      {
        v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &pv,
                *v32,
                0xFFFFFFFFFFFFFFFFuLL);
        v9 = v25;
        if ( v25 < 0 )
        {
          v13 = (unsigned int)v25;
          v14 = 2293LL;
          goto LABEL_42;
        }
      }
LABEL_27:
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v32);
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v32);
      goto LABEL_28;
    }
    v15 = v31;
    v16 = 10LL;
    if ( v31 == -1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pv);
      v17 = pv;
      if ( !pv )
      {
        v31 = 0LL;
        goto LABEL_17;
      }
      v15 = v30 + 1;
      v31 = v30 + 1;
    }
    else
    {
      v17 = pv;
    }
    if ( v15 )
    {
      if ( v15 < 0xA )
      {
        if ( !is_mul_ok(v15, 2uLL) )
          goto LABEL_37;
        v23 = 10LL;
        if ( 2 * v15 >= 0xA )
          v23 = 2 * v15;
        v24 = CoTaskMemRealloc(v17, 2 * v23);
        v17 = v24;
        if ( !v24 )
        {
LABEL_30:
          v9 = -2147024882;
LABEL_38:
          v13 = v9;
          v14 = 2289LL;
          goto LABEL_42;
        }
        v31 = v23;
        pv = v24;
      }
LABEL_20:
      v19 = L"Undecided";
      do
      {
        v20 = v16 - 1;
        if ( v16 == 1 )
          break;
        if ( !*v19 )
          break;
        *v17++ = *v19++;
        --v16;
      }
      while ( v20 );
      v21 = v17 - 1;
      if ( v16 )
        v21 = v17;
      *v21 = 0;
      v30 = 9LL;
      goto LABEL_27;
    }
LABEL_17:
    if ( is_mul_ok(0xAuLL, 2uLL) )
    {
      v18 = CoTaskMemAlloc(0x14uLL);
      if ( v18 )
      {
        pv = v18;
        v31 = 10LL;
        *v18 = 0;
        v17 = pv;
        goto LABEL_20;
      }
      goto LABEL_30;
    }
LABEL_37:
    v9 = -2147024362;
    goto LABEL_38;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
  v7 = *((_QWORD *)this + 6);
  v30 = -1LL;
  v31 = -1LL;
  UserChoiceForUrl = GetUserChoiceForUrl(v7, &pv);
  v9 = UserChoiceForUrl;
  if ( UserChoiceForUrl >= 0 )
  {
LABEL_28:
    v9 = 0;
    *a2 = pv;
    pv = 0LL;
    v31 = 0LL;
    v30 = 0LL;
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8E9,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
    (const char *)(unsigned int)UserChoiceForUrl);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
  return v9;
}
