/*
 * XREFs of ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x180396A64
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x180396B84 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x180396D4C (-_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003D61C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_AddFormat(CDevicesCharmSQMWriter *this, size_t *a2)
{
  unsigned __int16 *v2; // rdi
  __int16 v3; // si
  signed int v5; // ebx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  __int64 v8; // rax
  char *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  signed __int64 v12; // r9
  __int16 v13; // ax
  char *v14; // rax

  v2 = (unsigned __int16 *)((char *)this + 112);
  v3 = *((_WORD *)this + 56);
  v5 = 0;
  if ( !wcsstr((const wchar_t *)this + 56, (const wchar_t *)a2) )
  {
    if ( !v3 )
      return (unsigned int)StringCchCatW(v2, 128LL, a2);
    v6 = 128LL;
    v7 = v2;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v5 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
      v8 = 128 - v6;
    else
      v8 = 0LL;
    if ( v6 )
    {
      v9 = (char *)&v2[v8];
      v10 = 128 - v8;
      if ( v8 != 128 )
      {
        v11 = 2147483646LL;
        v12 = (char *)L";" - v9;
        do
        {
          if ( !v11 )
            break;
          v13 = *(_WORD *)&v9[v12];
          if ( !v13 )
            break;
          *(_WORD *)v9 = v13;
          --v11;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 2;
      if ( v10 )
        v14 = v9;
      v5 = v10 == 0 ? 0x8007007A : 0;
      *(_WORD *)v14 = 0;
    }
    if ( v5 >= 0 )
      return (unsigned int)StringCchCatW(v2, 128LL, a2);
  }
  return (unsigned int)v5;
}
