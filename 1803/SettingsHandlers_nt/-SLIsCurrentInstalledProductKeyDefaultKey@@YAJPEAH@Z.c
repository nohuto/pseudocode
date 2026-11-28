/*
 * XREFs of ?SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z @ 0x180076378
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C884C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?Base64Encode@?$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z @ 0x180075B90 (-Base64Encode@-$CStringConvertT@K@@SAJPEBXKKPEAPEAG@Z.c)
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 *     IsDefaultPKey @ 0x180077788 (IsDefaultPKey.c)
 *     ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x1800C618C (--1-$SP_HLOCAL@G@@QEAA@XZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1SH_HSLC@@QEAA@XZ @ 0x1800CF2C4 (--1SH_HSLC@@QEAA@XZ.c)
 *     ??1?$SP_SLC@E@@QEAA@XZ @ 0x18024F15C (--1-$SP_SLC@E@@QEAA@XZ.c)
 */

__int64 __fastcall SLIsCurrentInstalledProductKeyDefaultKey(int *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int active; // eax
  PBYTE v5; // rdi
  int v6; // r8d
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  UINT pcbValue; // [rsp+70h] [rbp+28h] BYREF
  void *Src; // [rsp+78h] [rbp+30h] BYREF
  PBYTE ppbValue; // [rsp+80h] [rbp+38h] BYREF
  HSLC phSLC; // [rsp+88h] [rbp+40h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v10);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v9);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v8);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&phSLC);
  ppbValue = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&Src);
  if ( !a1 )
  {
    v2 = -2147024809;
LABEL_3:
    v3 = v2;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    goto LABEL_14;
  }
  *a1 = 0;
  active = SLOpen(&phSLC);
  v2 = active;
  if ( active < 0 )
    goto LABEL_12;
  active = SLGetActiveLicenseInfo(phSLC, 0LL, &pcbValue, &ppbValue);
  v2 = active;
  if ( active < 0 )
    goto LABEL_12;
  v5 = ppbValue;
  if ( pcbValue != 1488 )
  {
    v2 = -2147418113;
    goto LABEL_3;
  }
  if ( (int)CActiveLicenseVerifyT<CEmptyType>::VerifyData(
              ppbValue,
              L"BgIAAACkAABSU0ExAAQAAAEAAQAph7o/UpBX2BImaziyO/lnCE/di/XjEbhhOjNCUWUFhh4AQd7F3URgVj0UObdDZen3K6Xwo2Vo6eSLXA"
               "MtNv4oTNE8PcGQdfluAuBYl2rKgAJCP2wVhU2DI2qVnjhSWThqmfC1zVN+CHy1UdOPow2g+o2HPPxZIdgu2ZeLQGCx1w==") < 0
    && (active = CActiveLicenseVerifyT<CEmptyType>::VerifyData(
                   v5,
                   L"BgIAAACkAABSU0ExAAQAAAEAAQAPvne43VQ23WfUF2bEE9E/HhYMFjWrbT00Ue0/VxS2twjp2XqAs1+bOv2eNzpTcmeSYMPvtY4ez"
                    "52c05Dl3fTb89Zls8G9aeF2ldk3uF7KPZj8UFyYruN8TCfD0M54BlFoI+Zw+HyuNr5BV+LDLa8hsbMVgRkmaxCz6dFFIXec9g=="),
        v2 = active,
        active < 0)
    || (active = CStringConvertT<unsigned long>::Base64Encode((__int64)(v5 + 824), 32, v6, (unsigned __int16 **)&Src),
        v2 = active,
        active < 0)
    || (active = IsDefaultPKey(Src, a1), v2 = active, active < 0) )
  {
LABEL_12:
    v3 = (unsigned int)active;
    goto LABEL_13;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&Src);
  SP_SLC<unsigned char>::~SP_SLC<unsigned char>(&ppbValue);
  SH_HSLC::~SH_HSLC((SH_HSLC *)&phSLC);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v8);
  SP_HLOCAL<unsigned short>::~SP_HLOCAL<unsigned short>(&v9);
  SP_HLOCAL<unsigned short>::~SP_HLOCAL<unsigned short>(v10);
  return v2;
}
