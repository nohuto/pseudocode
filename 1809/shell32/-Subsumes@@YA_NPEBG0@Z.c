/*
 * XREFs of ?Subsumes@@YA_NPEBG0@Z @ 0x18055AF0C
 * Callers:
 *     ?IsFileFromDownloadedProgramFiles@@YA_NPEBG@Z @ 0x18055A32C (-IsFileFromDownloadedProgramFiles@@YA_NPEBG@Z.c)
 *     ?IsFileFromTempInternetCache@@YA_NPEBG@Z @ 0x18055A5FC (-IsFileFromTempInternetCache@@YA_NPEBG@Z.c)
 *     ?IsFileInOsrLocation@@YA_NPEBG_N@Z @ 0x18055A7A8 (-IsFileInOsrLocation@@YA_NPEBG_N@Z.c)
 *     ?IsFileInOutlookAttachmentFolder@@YA_NPEBG@Z @ 0x18055AA38 (-IsFileInOutlookAttachmentFolder@@YA_NPEBG@Z.c)
 *     ?IsInOnedriveLocation@@YA_NPEBG@Z @ 0x18055AB54 (-IsInOnedriveLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 */

char __fastcall Subsumes(wchar_t *String1, wchar_t *String2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  wchar_t *v6; // rdx
  int v7; // eax
  wchar_t *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  wchar_t v11; // ax

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
  }
  if ( String1 && String2 )
  {
    if ( String1 == String2 )
      return 1;
    v4 = -1LL;
    v5 = -1LL;
    do
      ++v5;
    while ( String2[v5] );
    do
      ++v4;
    while ( String1[v4] );
    if ( (int)v4 < 0 )
    {
      v8 = 0LL;
    }
    else
    {
      v6 = &String1[(int)v4];
      do
      {
        v7 = v4;
        --v6;
        LODWORD(v4) = v4 - 1;
      }
      while ( v7 && *v6 != 47 && *v6 != 92 );
      if ( (int)v4 < 0 )
        return 1;
      v8 = &String1[(int)v4];
    }
    if ( !v8 )
      return 1;
    v9 = v8 - String1;
    if ( (int)v9 <= (int)v5 )
    {
      v10 = (int)v9;
      if ( !_wcsnicmp(String1, String2, (int)v9) )
      {
        v11 = String2[v10];
        if ( !v11 || v11 == 47 || v11 == 92 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xBu,
              (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
          }
          return 1;
        }
      }
    }
  }
  return 0;
}
