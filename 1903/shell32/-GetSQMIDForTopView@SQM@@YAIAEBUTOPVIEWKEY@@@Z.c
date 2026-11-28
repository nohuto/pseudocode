/*
 * XREFs of ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x1804EE0A4
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x18028B4F4 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18028B5EC (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x1804172B0 (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x1801EB4E0 (SHGetTopViewDescription.c)
 */

__int64 __fastcall SQM::GetSQMIDForTopView(struct _GUID *this, const struct TOPVIEWKEY *a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rbp
  unsigned int v4; // edi
  LPCWSTR pszStr1; // [rsp+20h] [rbp-248h] BYREF
  __int64 v7; // [rsp+28h] [rbp-240h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-238h] BYREF

  v2 = 23;
  if ( (int)SHGetTopViewDescription(this, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 80LL))(v7, &pszStr1) >= 0 )
    {
      v3 = pszStr1;
      v2 = -1;
      v4 = 0;
      do
      {
        if ( v4 >= 0x16 )
          break;
        if ( SHLoadIndirectString((&off_1805B1150)[2 * v4], pszOutBuf, 0x104u, 0LL) >= 0 && !StrCmpICW(v3, pszOutBuf) )
          v2 = *((_DWORD *)&off_1805B1150 + 4 * v4 + 2);
        ++v4;
      }
      while ( v2 == -1 );
      CoTaskMemFree((LPVOID)pszStr1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v2;
}
