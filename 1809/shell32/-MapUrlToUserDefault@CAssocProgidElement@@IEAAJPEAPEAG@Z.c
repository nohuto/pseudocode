/*
 * XREFs of ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801FFC78
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18005B18C (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003133C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18005C83C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a4d5a35b25d46f7844f0591779bed44___ @ 0x1801FD4AC (Windows--Internal--ComTaskPool--QueueTask__lambda_1a4d5a35b25d46f7844f0591779bed44___.c)
 */

__int64 __fastcall CAssocProgidElement::MapUrlToUserDefault(CAssocProgidElement *this, unsigned __int16 **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  int UserChoiceForUrl; // eax
  int v9; // ebx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int16 *v16; // rcx
  const WCHAR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int16 *v20; // rax
  _QWORD v22[3]; // [rsp+40h] [rbp-29h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-11h] BYREF
  char *pvData; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int16 *v25; // [rsp+68h] [rbp-1h] BYREF
  __int64 v26; // [rsp+70h] [rbp+7h]
  __int64 v27; // [rsp+78h] [rbp+Fh]
  __int64 *v28; // [rsp+80h] [rbp+17h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp+1Fh]
  __int128 v30; // [rsp+90h] [rbp+27h]
  char v31; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pcbData[0] = 4;
  *a2 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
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
    v28 = 0LL;
    v22[0] = &pvData;
    v22[1] = pcbData;
    v22[2] = &v28;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    LODWORD(pvData) = -2147023741;
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_1a4d5a35b25d46f7844f0591779bed44___(
            v5,
            v4,
            v6,
            (__int64)v22);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v9 = (int)pvData;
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
      v12,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v11);
    if ( v9 < 0 )
    {
      v13 = (unsigned int)v9;
      v14 = 2341LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)v13);
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v28);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v28);
      goto LABEL_21;
    }
LABEL_10:
    if ( v29 <= 1 )
    {
      if ( v29 != 1
        || (v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v25,
                    *v28,
                    0xFFFFFFFFFFFFFFFFuLL),
            v9 = v15,
            v15 >= 0) )
      {
LABEL_19:
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v28);
        CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v28);
        goto LABEL_20;
      }
      v14 = 2348LL;
    }
    else
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v25,
              9uLL);
      v9 = v15;
      if ( v15 >= 0 )
      {
        v16 = v25;
        v17 = L"Undecided";
        v18 = 10LL;
        do
        {
          v19 = v18 - 1;
          if ( v18 == 1 )
            break;
          if ( !*v17 )
            break;
          *v16++ = *v17++;
          --v18;
        }
        while ( v19 );
        v20 = v16 - 1;
        if ( v18 )
          v20 = v16;
        *v20 = 0;
        v26 = 9LL;
        goto LABEL_19;
      }
      v14 = 2344LL;
    }
    v13 = (unsigned int)v15;
    goto LABEL_27;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  v7 = *((_QWORD *)this + 6);
  v26 = -1LL;
  v27 = -1LL;
  UserChoiceForUrl = GetUserChoiceForUrl(v7, 0LL, &v25);
  v9 = UserChoiceForUrl;
  if ( UserChoiceForUrl >= 0 )
  {
LABEL_20:
    v9 = 0;
    *a2 = v25;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2336LL,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
    (const char *)(unsigned int)UserChoiceForUrl);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  return (unsigned int)v9;
}
