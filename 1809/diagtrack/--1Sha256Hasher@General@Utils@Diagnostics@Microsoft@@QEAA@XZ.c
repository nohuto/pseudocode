/*
 * XREFs of ??1Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F50C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$11 @ 0x18005EC63 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$11.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F2EC (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800F3270 (-_Destroy@-$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C950C (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$4 @ 0x1801CF975 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::General::Sha256Hasher::~Sha256Hasher(
        Microsoft::Diagnostics::Utils::General::Sha256Hasher *this)
{
  void *v2; // rcx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Utils::General::Sha256Hasher *)((char *)this + 16));
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    BCryptDestroyHash(v2);
  if ( *(_QWORD *)this )
    BCryptCloseAlgorithmProvider(*(BCRYPT_ALG_HANDLE *)this, 0);
}
