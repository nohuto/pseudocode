/*
 * XREFs of ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x18008B738
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x18008C2DC (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x18008C648 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 * Callees:
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z @ 0x18008C56C (-UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800AAF50 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABE6C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x1801F6234 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

bool ColorFiltering::ColorFilterHelper::IsActive(void)
{
  bool v0; // bl
  _QWORD v2[3]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v3[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+60h] [rbp+10h] BYREF

  v4 = 0;
  memset(v3, 0, sizeof(v3));
  v0 = 1;
  if ( (unsigned int)ATL::CRegKey::Open(
                       (ATL::CRegKey *)v3,
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                       1u)
    || (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v3, L"Active", &v4)
    || !v4 )
  {
    memset(v2, 0, sizeof(v2));
    if ( (unsigned int)ATL::CRegKey::Open(
                         (ATL::CRegKey *)v2,
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\ColorFiltering",
                         1u)
      || (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v2, L"Active", &v4) )
    {
      v0 = 0;
    }
    else
    {
      ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(v4 != 0);
      v0 = v4 != 0;
    }
    ATL::CRegKey::Close((ATL::CRegKey *)v2);
  }
  ATL::CRegKey::Close((ATL::CRegKey *)v3);
  return v0;
}
