/*
 * XREFs of WpCreateProfileSchemaCollection @ 0x18023F5E8
 * Callers:
 *     WpCreateXmlDoc @ 0x18023F778 (WpCreateXmlDoc.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x18023E3F0 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 */

__int64 __fastcall WpCreateProfileSchemaCollection(struct IXMLDOMSchemaCollection **a1)
{
  struct IXMLDOMSchemaCollection *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  unsigned int LastError; // edi
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  WCHAR v12; // r8
  WCHAR *v13; // rax
  struct IXMLDOMSchemaCollection *v15; // [rsp+20h] [rbp-248h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-240h] BYREF
  size_t Buffer[66]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0LL;
  v15 = 0LL;
  VariantInit(&pvarg);
  memset_0(Buffer, 0, 0x208uLL);
  *a1 = 0LL;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW((LPWSTR)Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
      v5 = 260LL;
      v6 = (WCHAR *)Buffer;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      v7 = 2147942487LL;
      if ( v5 )
      {
        v7 = 0LL;
        v8 = 260 - v5;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v5 )
      {
        v9 = (WCHAR *)Buffer + v8;
        v10 = 260 - v8;
        if ( 260 != v8 )
        {
          v11 = 2147483646LL;
          v8 = (char *)L"\\L2Schemas\\" - (char *)v9;
          do
          {
            if ( !v11 )
              break;
            v12 = *(WCHAR *)((char *)v9 + v8);
            if ( !v12 )
              break;
            *v9 = v12;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v13 = v9 - 1;
        if ( v10 )
          v13 = v9;
        v7 = 2147942522LL;
        if ( v10 )
          v7 = 0LL;
        *v13 = 0;
        if ( v10 )
          goto LABEL_25;
      }
      LastError = (unsigned __int16)v7;
      if ( (v7 & 0x1FFF0000) != 0x70000 )
        LastError = v7;
      if ( !LastError )
      {
LABEL_25:
        LastError = XcCreateSchemaCollection((const struct _XC_SCHEMA_LOCATION *)v7, v8, Buffer, &v15);
        if ( LastError )
          v2 = v15;
        else
          *a1 = v15;
      }
    }
    else
    {
      LastError = 122;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  VariantClear(&pvarg);
  if ( v2 )
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))v2->lpVtbl->Release)(v2);
  return LastError;
}
