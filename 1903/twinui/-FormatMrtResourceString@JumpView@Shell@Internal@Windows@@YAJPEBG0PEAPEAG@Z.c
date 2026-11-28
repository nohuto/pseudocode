/*
 * XREFs of ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x18006F024
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18006D4B0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x18006EA18 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::JumpView::FormatMrtResourceString(
        const wchar_t *resourceString,
        const wchar_t *packageFullName,
        wchar_t **formattedMrtResourceString)
{
  unsigned __int64 v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // rdx
  wchar_t *pszStringData; // rcx
  wchar_t *v11; // r8
  signed __int64 v12; // rsi
  wchar_t v13; // ax
  wchar_t *v14; // rax
  wchar_t *v15; // rax
  unsigned int v17; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > preparedString; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  *formattedMrtResourceString = 0LL;
  memset(&preparedString, 0, sizeof(preparedString));
  if ( resourceString )
  {
    if ( CompareStringOrdinal(resourceString, 12, Windows::Internal::Shell::JumpView::c_msResourcePrefix, 12, 1) == 2
      && packageFullName )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &preparedString,
             L"@{%s?%s}",
             packageFullName,
             resourceString);
      v8 = v7;
      if ( v7 >= 0 )
      {
        pszStringData = preparedString._pszStringData;
LABEL_15:
        v15 = 0LL;
        memset(&preparedString, 0, sizeof(preparedString));
        *formattedMrtResourceString = pszStringData;
        v8 = 0;
        goto LABEL_16;
      }
      v17 = 133;
    }
    else
    {
      v6 = -1LL;
      do
        ++v6;
      while ( resourceString[v6] );
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             &preparedString,
             v6);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v9 = v6 + 1;
        pszStringData = preparedString._pszStringData;
        if ( v6 > 0x7FFFFFFE )
        {
          if ( v6 != -1LL )
            *preparedString._pszStringData = 0;
        }
        else
        {
          v11 = preparedString._pszStringData;
          v12 = (char *)resourceString - (char *)preparedString._pszStringData;
          do
          {
            if ( v9 == 1 )
              break;
            v13 = *(wchar_t *)((char *)v11 + v12);
            if ( !v13 )
              break;
            *v11++ = v13;
            --v9;
          }
          while ( v9 );
          v14 = v11 - 1;
          if ( v9 )
            v14 = v11;
          *v14 = 0;
        }
        preparedString._cchStringData = v6;
        goto LABEL_15;
      }
      v17 = 137;
    }
  }
  else
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           &preparedString,
           0LL);
    v8 = v7;
    if ( v7 >= 0 )
    {
      pszStringData = preparedString._pszStringData;
      *preparedString._pszStringData = 0;
      preparedString._cchStringData = 0LL;
      goto LABEL_15;
    }
    v17 = 125;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v7);
  v15 = preparedString._pszStringData;
LABEL_16:
  if ( v15 )
  {
    CoTaskMemFree(v15);
    preparedString._pszStringData = 0LL;
  }
  preparedString._cchStringData = 0LL;
  preparedString._cchStringDataCapacity = 0LL;
  return v8;
}
