/*
 * XREFs of ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1803BDBC8
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803B51D0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1803B5650 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1803B74C0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1803BC984 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18009C914 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFSTransfer::_SetNameDst(CFSTransfer *this, char *a2)
{
  LPWSTR *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  __int64 v10; // rax
  PWSTR ppszPathOut; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (LPWSTR *)((char *)this + 240);
  CoTaskMemFree(*((LPVOID *)this + 30));
  *v2 = 0LL;
  if ( !a2 )
    a2 = (char *)&pszStart;
  v5 = StringCchCopyW((char *)this + 264, 260LL, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15CA,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  *((_DWORD *)this + 197) = -2144927714;
  ppszPathOut = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPathOut,
    0LL);
  v7 = PathAllocCombine(*((PCWSTR *)this + 29), (PCWSTR)this + 132, 1u, &ppszPathOut);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 5582LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)(unsigned int)v7);
    v9 = ppszPathOut;
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 192) & 0x10) == 0 || RtlAreLongPathsEnabled() )
  {
    v9 = ppszPathOut;
  }
  else
  {
    v9 = ppszPathOut;
    v10 = -1LL;
    do
      ++v10;
    while ( ppszPathOut[v10] );
    if ( (unsigned __int64)(v10 + 12) > 0x104 )
      goto LABEL_18;
  }
  *((_DWORD *)this + 197) = 0;
  v7 = SHStrDupW(v9, v2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 5587LL;
    goto LABEL_16;
  }
  v9 = ppszPathOut;
LABEL_18:
  v6 = 0;
LABEL_19:
  if ( v9 )
    LocalFree(v9);
  return v6;
}
