/*
 * XREFs of ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x18026BFB0
 * Callers:
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180271BDC (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18015B5B0 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::GetItemEDPState(CImmersiveOpenWithUI *this, bool *a2)
{
  bool v3; // zf
  struct IShellItem *v5; // rcx
  int EnterpriseId; // eax
  unsigned int v7; // ebx
  bool v8; // al
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*((_DWORD *)this + 137) & 0x800) == 0;
  *a2 = 0;
  if ( v3 || !*((_QWORD *)this + 41) )
    return 2147500037LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v5 = (struct IShellItem *)*((_QWORD *)this + 41);
  v11 = -1LL;
  v12 = -1LL;
  EnterpriseId = IShellItem_GetEnterpriseId(v5, &v10);
  v7 = EnterpriseId;
  if ( EnterpriseId >= 0 )
  {
    if ( !v10 || (v8 = 1, !*v10) )
      v8 = 0;
    *a2 = v8;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6AE,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)EnterpriseId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v7;
}
