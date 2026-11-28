/*
 * XREFs of ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x1803150AC
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803151A8 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x180315368 (-_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180099AC4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_AddFormat(CDevicesCharmSQMWriter *this, wchar_t *a2)
{
  __int16 v2; // di
  unsigned __int16 *v3; // rbx
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  int v7; // edx
  __int64 v8; // rax
  char *v9; // rdx
  __int64 v10; // rax
  signed __int64 v11; // r8
  __int16 v12; // r9
  char *v13; // rax

  v2 = *((_WORD *)this + 56);
  v3 = (unsigned __int16 *)((char *)this + 112);
  if ( wcsstr((const wchar_t *)this + 56, a2) )
    return 0LL;
  if ( v2 )
  {
    v5 = 128LL;
    v6 = v3;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = -2147024809;
    if ( v5 )
      v7 = 0;
    v8 = 128 - v5;
    if ( v5 )
    {
      v9 = (char *)&v3[v8];
      if ( v8 != 128 )
      {
        v10 = 2147483646LL;
        v11 = (char *)L";" - v9;
        do
        {
          if ( !v10 )
            break;
          v12 = *(_WORD *)&v9[v11];
          if ( !v12 )
            break;
          *(_WORD *)v9 = v12;
          --v10;
          v9 += 2;
          --v5;
        }
        while ( v5 );
      }
      v13 = v9 - 2;
      if ( v5 )
        v13 = v9;
      v7 = -2147024774;
      if ( v5 )
        v7 = 0;
      *(_WORD *)v13 = 0;
    }
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  return StringCchCatW(v3, 128LL, (size_t *)a2);
}
