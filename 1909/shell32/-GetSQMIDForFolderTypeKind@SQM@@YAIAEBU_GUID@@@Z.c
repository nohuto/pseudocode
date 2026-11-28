/*
 * XREFs of ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x1804ED9E8
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801CE4F0 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x18028AC64 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18028AD5C (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800AB460 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SQM::GetSQMIDForFolderTypeKind(SQM *this, const struct _GUID *a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rbp
  unsigned int v4; // edi
  int v5; // esi
  LPWSTR pszPath[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = -1;
  *(_OWORD *)pszPath = *(_OWORD *)this;
  if ( (int)_GetOrCreateFolderTypeDescription((struct _GUID *)pszPath, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPWSTR *))(*(_QWORD *)v8 + 48LL))(v8, pszPath) >= 0 )
    {
      PathRemoveExtensionW(pszPath[0]);
      v3 = pszPath[0];
      v4 = 0;
      v5 = -1;
      do
      {
        if ( v4 >= 9 )
          break;
        if ( !StrCmpICW(v3, (&off_1805B1090)[2 * v4]) )
          v5 = *((_DWORD *)&off_1805B1090 + 4 * v4 + 2);
        ++v4;
      }
      while ( v5 == -1 );
      v2 = v5;
      CoTaskMemFree(pszPath[0]);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v2;
}
