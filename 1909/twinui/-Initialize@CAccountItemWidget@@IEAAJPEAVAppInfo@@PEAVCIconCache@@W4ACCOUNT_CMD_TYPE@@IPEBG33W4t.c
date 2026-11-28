/*
 * XREFs of ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180386258
 * Callers:
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x180385EAC (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z @ 0x180385FF0 (-CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSetting.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x180386120 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180385900 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180385E78 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CAccountItemWidget::Initialize(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        __int64 a8,
        int a9,
        int a10)
{
  const wchar_t *v14; // r8
  signed int v15; // ebx
  _DWORD *v16; // rax
  __int128 v18; // [rsp+60h] [rbp-38h]
  __int64 v19[4]; // [rsp+70h] [rbp-28h] BYREF

  memset(v19, 0, 24);
  if ( a4 )
  {
    v14 = L"eApplicationAccountButton";
    if ( a4 != 1 )
      v14 = L"eApplicationCredentialButton";
  }
  else
  {
    v14 = L"eApplicationAccountProviderButton";
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (__int64)v19,
    (__int64)L"%s%u",
    v14,
    (unsigned int)(a5 + 1));
  *(_QWORD *)&v18 = *(_QWORD *)(a2 + 24);
  *((_QWORD *)&v18 + 1) = __PAIR64__(a4, a5);
  v15 = CAccountWidget::Initialize(a1, a3, a5, (HWND *)a2, a4, v19[0], a6, a7, a8, a9, a10);
  if ( v15 >= 0 )
  {
    v16 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v16 )
    {
      *(_QWORD *)v16 = &ISafeElementProxyInvokeHelper::`vftable';
      *(_QWORD *)v16 = off_1804A5120;
      v16[2] = 1;
      *((_OWORD *)v16 + 1) = v18;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 128), (ICommandInvoker *)v16);
    v15 = *(_QWORD *)(a1 + 128) == 0LL ? 0x8007000E : 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  return (unsigned int)v15;
}
