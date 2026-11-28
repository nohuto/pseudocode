/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180121818
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180120900 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18004664C (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x180046A28 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180047E04 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18013C414 (-IsSet@CString@@QEBAHXZ.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18013FEF8 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // r8
  const wchar_t **v6; // r8
  unsigned int *v7; // r9
  const wchar_t **v8; // r8
  unsigned int *v9; // r9
  unsigned int *v10; // r9
  unsigned int *v11; // r9
  const wchar_t **v12; // rcx
  unsigned int *v13; // r9
  const wchar_t **v14; // rcx
  unsigned int *v15; // r9
  const wchar_t **v16; // rcx
  unsigned int *v17; // r9
  const wchar_t **v18; // rcx
  unsigned int *v19; // r9
  const wchar_t **v20; // rcx
  unsigned int *v21; // r9
  const wchar_t **v22; // rcx
  unsigned int *v23; // r9
  const wchar_t **v24; // rcx
  unsigned int *v25; // r9

  v4 = -2147467259;
  if ( (int)OsInformation::PopulateOsInformation((CTpRequestMessage *)((char *)this + 56)) >= 0 )
  {
    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj");
    if ( v4 >= 0 )
    {
      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin");
      if ( v4 >= 0 )
      {
        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld");
        if ( v4 >= 0 )
        {
          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld");
          if ( v4 >= 0 )
          {
            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe");
            if ( v4 >= 0 )
            {
              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld");
              if ( v4 >= 0 )
              {
                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp");
                if ( v4 >= 0 )
                {
                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch");
                  if ( v4 >= 0 )
                  {
                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid");
                    if ( v4 >= 0 )
                    {
                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid");
                      if ( v4 >= 0 )
                      {
                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku");
                        if ( v4 >= 0 )
                        {
                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain");
                          if ( v4 >= 0 )
                          {
                            v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite", *((_QWORD *)this + 13));
                            if ( v4 >= 0 )
                            {
                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype");
                              if ( v4 >= 0 )
                              {
                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid");
                                if ( v4 >= 0 )
                                {
                                  v5 = *((_QWORD *)this + 15);
                                  if ( !v5 || (v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr", v5), v4 >= 0) )
                                  {
                                    if ( !*((_DWORD *)this + 32)
                                      || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi"), v4 >= 0) )
                                    {
                                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty");
                                      if ( v4 >= 0 )
                                      {
                                        if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 136))
                                          || (v4 = CStringMap::AddToken(
                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                     L"iever",
                                                     *v6,
                                                     v7),
                                              v4 >= 0) )
                                        {
                                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos");
                                          if ( v4 >= 0 )
                                          {
                                            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram");
                                            if ( v4 >= 0 )
                                            {
                                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"svolsz");
                                              if ( v4 >= 0 )
                                              {
                                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wimbt");
                                                if ( v4 >= 0 )
                                                {
                                                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"blddt");
                                                  if ( v4 >= 0 )
                                                  {
                                                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldtm");
                                                    if ( v4 >= 0 )
                                                    {
                                                      if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 176))
                                                        || (v4 = CStringMap::AddToken(
                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                   L"bldbrch",
                                                                   *v8,
                                                                   v9),
                                                            v4 >= 0) )
                                                      {
                                                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldchk");
                                                        if ( v4 >= 0 )
                                                        {
                                                          if ( !*((_DWORD *)this + 49)
                                                            && !*((_DWORD *)this + 50)
                                                            && !*((_DWORD *)this + 51)
                                                            && !*((_DWORD *)this + 52)
                                                            || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wpvermaj"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wpvermin"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmaj"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmin"),
                                                                v4 >= 0) )
                                                          {
                                                            v4 = CStringMap::AddToken(
                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                   L"os",
                                                                   L"windows",
                                                                   v10);
                                                            if ( v4 >= 0 )
                                                            {
                                                              v4 = CStringMap::AddToken(
                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                     L"osver",
                                                                     *((const wchar_t **)this + 27),
                                                                     v11);
                                                              if ( v4 >= 0 )
                                                              {
                                                                if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 240))
                                                                  || (v4 = CStringMap::AddToken(
                                                                             (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                             L"buildflightid",
                                                                             *v12,
                                                                             v13),
                                                                      v4 >= 0) )
                                                                {
                                                                  if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 256))
                                                                    || (v4 = CStringMap::AddToken(
                                                                               (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                               L"ring",
                                                                               *v14,
                                                                               v15),
                                                                        v4 >= 0) )
                                                                  {
                                                                    if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 272))
                                                                      || (v4 = CStringMap::AddToken(
                                                                                 (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                 L"expid",
                                                                                 *v16,
                                                                                 v17),
                                                                          v4 >= 0) )
                                                                    {
                                                                      if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 288))
                                                                        || (v4 = CStringMap::AddToken(
                                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                   L"fconid",
                                                                                   *v18,
                                                                                   v19),
                                                                            v4 >= 0) )
                                                                      {
                                                                        if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 304))
                                                                          || (v4 = CStringMap::AddToken(
                                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                     L"edition",
                                                                                     *v20,
                                                                                     v21),
                                                                              v4 >= 0) )
                                                                        {
                                                                          if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 320))
                                                                            || (v4 = CStringMap::AddToken(
                                                                                       (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                       L"containerid",
                                                                                       *v22,
                                                                                       v23),
                                                                                v4 >= 0) )
                                                                          {
                                                                            if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 336))
                                                                              || (v4 = CStringMap::AddToken(
                                                                                         (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                         L"containertype",
                                                                                         *v24,
                                                                                         v25),
                                                                                  v4 >= 0) )
                                                                            {
                                                                              CTpArgumentSet::SetArgumentUInt32(
                                                                                a2,
                                                                                L"edu");
                                                                              return 0;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
