/*
 * XREFs of ?SetProperty@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180156990
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?SetCandidateWindowPaginationKeyPair@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CandidateWindowPaginationKeyPair@@_N@Z @ 0x1801664E8 (-SetCandidateWindowPaginationKeyPair@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CandidateWindowPagin.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::SetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  char v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v12);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 144LL))(v12, &v11);
    if ( v6 >= 0 )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6518, v7) )
      {
        LOBYTE(v8) = v11 != 0;
        v9 = 0LL;
LABEL_10:
        v6 = CCHSPinyinIMEData::SetCandidateWindowPaginationKeyPair(*((_QWORD *)this + 31), v9, v8);
        goto LABEL_11;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E6428, v8) )
      {
        v9 = 1LL;
LABEL_9:
        LOBYTE(v8) = v11 != 0;
        goto LABEL_10;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E64B8, v8) )
      {
        v9 = 2LL;
        goto LABEL_9;
      }
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
