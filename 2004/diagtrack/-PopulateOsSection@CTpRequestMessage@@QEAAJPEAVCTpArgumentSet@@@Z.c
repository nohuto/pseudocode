/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800BB9F4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800BA930 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800B7A58 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1800B9998 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1800B9D74 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1800BB3D4 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x180142F10 (-IsSet@CString@@QEBAHXZ.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOsSection(const wchar_t **this, struct CTpArgumentSet *a2)
{
  int v4; // ebx
  const wchar_t **v5; // r8
  unsigned int *v6; // r9
  const wchar_t **v7; // r8
  unsigned int *v8; // r9
  unsigned int *v9; // r9
  unsigned int *v10; // r9
  const wchar_t **v11; // rcx
  unsigned int *v12; // r9
  const wchar_t **v13; // rcx
  unsigned int *v14; // r9
  const wchar_t **v15; // rcx
  unsigned int *v16; // r9
  const wchar_t **v17; // rcx
  unsigned int *v18; // r9
  const wchar_t **v19; // rcx
  unsigned int *v20; // r9
  const wchar_t **v21; // rcx
  unsigned int *v22; // r9
  const wchar_t **v23; // rcx
  unsigned int *v24; // r9

  v4 = -2147467259;
  if ( (int)OsInformation::PopulateOsInformation((OsInformation *)(this + 7)) >= 0 )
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
                            v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite");
                            if ( v4 >= 0 )
                            {
                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype");
                              if ( v4 >= 0 )
                              {
                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid");
                                if ( v4 >= 0 )
                                {
                                  if ( !this[15] || (v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr"), v4 >= 0) )
                                  {
                                    if ( !*((_DWORD *)this + 32)
                                      || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi"), v4 >= 0) )
                                    {
                                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty");
                                      if ( v4 >= 0 )
                                      {
                                        if ( !(unsigned int)CString::IsSet((CString *)(this + 17))
                                          || (v4 = CStringMap::AddToken(
                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                     L"iever",
                                                     *v5,
                                                     v6),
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
                                                      if ( !(unsigned int)CString::IsSet((CString *)(this + 22))
                                                        || (v4 = CStringMap::AddToken(
                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                   L"bldbrch",
                                                                   *v7,
                                                                   v8),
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
                                                                   v9);
                                                            if ( v4 >= 0 )
                                                            {
                                                              v4 = CStringMap::AddToken(
                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                     L"osver",
                                                                     this[27],
                                                                     v10);
                                                              if ( v4 >= 0 )
                                                              {
                                                                if ( !(unsigned int)CString::IsSet((CString *)(this + 30))
                                                                  || (v4 = CStringMap::AddToken(
                                                                             (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                             L"buildflightid",
                                                                             *v11,
                                                                             v12),
                                                                      v4 >= 0) )
                                                                {
                                                                  if ( !(unsigned int)CString::IsSet((CString *)(this + 32))
                                                                    || (v4 = CStringMap::AddToken(
                                                                               (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                               L"ring",
                                                                               *v13,
                                                                               v14),
                                                                        v4 >= 0) )
                                                                  {
                                                                    if ( !(unsigned int)CString::IsSet((CString *)(this + 34))
                                                                      || (v4 = CStringMap::AddToken(
                                                                                 (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                 L"expid",
                                                                                 *v15,
                                                                                 v16),
                                                                          v4 >= 0) )
                                                                    {
                                                                      if ( !(unsigned int)CString::IsSet((CString *)(this + 36))
                                                                        || (v4 = CStringMap::AddToken(
                                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                   L"fconid",
                                                                                   *v17,
                                                                                   v18),
                                                                            v4 >= 0) )
                                                                      {
                                                                        if ( !(unsigned int)CString::IsSet((CString *)(this + 38))
                                                                          || (v4 = CStringMap::AddToken(
                                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                     L"edition",
                                                                                     *v19,
                                                                                     v20),
                                                                              v4 >= 0) )
                                                                        {
                                                                          if ( !(unsigned int)CString::IsSet((CString *)(this + 40))
                                                                            || (v4 = CStringMap::AddToken(
                                                                                       (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                       L"containerid",
                                                                                       *v21,
                                                                                       v22),
                                                                                v4 >= 0) )
                                                                          {
                                                                            if ( !(unsigned int)CString::IsSet((CString *)(this + 42))
                                                                              || (v4 = CStringMap::AddToken(
                                                                                         (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                         L"containertype",
                                                                                         *v23,
                                                                                         v24),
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
