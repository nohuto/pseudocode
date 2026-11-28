/*
 * XREFs of ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x18036750C
 * Callers:
 *     ?OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z @ 0x180366540 (-OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z.c)
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x18036735C (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(CLinguisticAlternativeGenerator *this)
{
  int v2; // edi
  __int64 v3; // rcx
  bool v4; // zf
  __int16 v5; // cx
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _BYTE v10[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v11; // [rsp+24h] [rbp-74h]
  __int128 v12; // [rsp+28h] [rbp-70h]
  __int128 v13; // [rsp+38h] [rbp-60h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _BYTE *))(**((_QWORD **)this + 8) + 80LL))(
         *((_QWORD *)this + 8),
         &GUID_TFCAT_TIP_KEYBOARD,
         v10);
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 30) - v12;
    if ( !v3 )
      v3 = *((_QWORD *)this + 31) - *((_QWORD *)&v12 + 1);
    v4 = v3 == 0;
    v5 = v11;
    if ( !v4 || *((_WORD *)this + 128) != v11 )
      goto LABEL_9;
    v6 = *(_QWORD *)((char *)this + 260) - v13;
    if ( !v6 )
      v6 = *(_QWORD *)((char *)this + 268) - *((_QWORD *)&v13 + 1);
    if ( v6 )
    {
LABEL_9:
      v7 = v12;
      *((_DWORD *)this + 28) = 0;
      v8 = v13;
      *((_WORD *)this + 128) = v5;
      *((_OWORD *)this + 15) = v7;
      *(_OWORD *)((char *)this + 260) = v8;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
    }
  }
  return (unsigned int)v2;
}
