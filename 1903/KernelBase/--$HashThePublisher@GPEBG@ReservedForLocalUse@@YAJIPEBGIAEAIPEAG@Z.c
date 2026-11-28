/*
 * XREFs of ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18001F5A8
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180021790 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E32BC (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800E3930 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18001BC8C (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18001BE24 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18001BEE0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18001BF14 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001BFEC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x18001F6A8 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        _DWORD *a4,
        __int64 a5)
{
  int started; // eax
  unsigned int v10; // edi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // edx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h] BYREF
  int v19; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 *v20; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v10 = started;
  if ( started < 0 )
  {
    v15 = 888LL;
  }
  else
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v10 = started;
    if ( started < 0 )
    {
      v15 = 889LL;
    }
    else
    {
      v19 = 2 * a1;
      v20 = a2;
      started = Common::CryptoProvider::DigestData(
                  (Common::CryptoProvider *)P,
                  (const struct Common::COMMON_BYTES *)&v19,
                  v11,
                  v12,
                  v16);
      v10 = started;
      if ( started < 0 )
      {
        v15 = 892LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest((Common::CryptoProvider *)P, (struct Common::COMMON_BYTES *)&v19);
        v10 = started;
        if ( started < 0 )
        {
          v15 = 894LL;
        }
        else
        {
          started = Common::Base32Encoding::GetChars(
                      v20,
                      v13,
                      a3 - *a4,
                      (unsigned __int16 *)(a5 + 2LL * (unsigned int)*a4),
                      &v17);
          v10 = started;
          if ( started >= 0 )
          {
            *a4 += v17;
            v10 = 0;
            goto LABEL_7;
          }
          v15 = 903LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)started);
LABEL_7:
  if ( P )
    Common::CryptoProvider::`scalar deleting destructor'(P);
  return v10;
}
