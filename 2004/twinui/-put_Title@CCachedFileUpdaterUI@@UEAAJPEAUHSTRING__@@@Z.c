/*
 * XREFs of ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1802FEB50
 * Callers:
 *     ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x1802FDBE0 (-OnShown@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800468F8 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180058E98 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144714 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18016406C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F3808 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ConstructStringFromCurrentDll @ 0x1803E07C4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CCachedFileUpdaterUI::put_Title(HSTRING *this, HSTRING a2)
{
  int v4; // eax
  int v5; // esi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  HSTRING v9; // rbx
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v11; // rdi
  int v12; // eax
  HLOCAL v13; // rdi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  HLOCAL hMem[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING hasEmbedNull; // [rsp+50h] [rbp+20h] BYREF
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  __int64 v22; // [rsp+68h] [rbp+38h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v22 = 0LL;
  v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)(this + 7),
         &v22);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 34LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
      (const char *)v6);
    goto LABEL_30;
  }
  if ( a2 )
  {
    hMem[0] = a2;
    Windows::Internal::String::Release(this + 8);
    LODWORD(hasEmbedNull) = 0;
    WindowsStringHasEmbeddedNull(a2, (BOOL *)&hasEmbedNull);
    if ( (_DWORD)hasEmbedNull )
    {
      v5 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
    }
    else
    {
      v5 = Windows::Internal::String::Initialize(this + 8, (HSTRING *)hMem);
    }
    if ( v5 < 0 )
    {
      v6 = (unsigned int)v5;
      v7 = 39LL;
      goto LABEL_9;
    }
  }
  string = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 224LL))(v22, &string);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    hasEmbedNull = 0LL;
    if ( this[8] )
    {
      hMem[0] = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
      v11 = WindowsGetStringRawBuffer(string, 0LL);
      LocalFree(0LL);
      v12 = ConstructStringFromCurrentDll(hMem, 9208LL, v11, StringRawBuffer);
      v5 = v12;
      v13 = hMem[0];
      if ( v12 < 0 )
      {
        v14 = (unsigned int)v12;
        v15 = 52LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
          (const char *)v14);
        LocalFree(v13);
        goto LABEL_26;
      }
      if ( hMem[0] )
      {
        v5 = Windows::Internal::String::_InitializeHelper(&hasEmbedNull, (const WCHAR *)hMem[0]);
        v9 = hasEmbedNull;
      }
      else
      {
        v5 = -2147467261;
      }
      if ( v5 < 0 )
      {
        v14 = (unsigned int)v5;
        v15 = 55LL;
        goto LABEL_20;
      }
      LocalFree(v13);
    }
    else
    {
      v9 = string;
      string = 0LL;
      WindowsDeleteString(0LL);
      hasEmbedNull = v9;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 96LL))(v22, v9);
    v5 = v16;
    if ( v16 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v16);
LABEL_26:
    if ( v9 )
      WindowsDeleteString(v9);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C,
    (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    (const char *)(unsigned int)v8);
LABEL_28:
  if ( string )
    WindowsDeleteString(string);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v5;
}
