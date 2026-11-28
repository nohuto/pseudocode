/*
 * XREFs of WpCreateProfileSchemaCollection @ 0x180210D38
 * Callers:
 *     WpCreateXmlDoc @ 0x180210F04 (WpCreateXmlDoc.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x18020FA24 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 */

__int64 __fastcall WpCreateProfileSchemaCollection(struct IXMLDOMSchemaCollection **a1)
{
  struct IXMLDOMSchemaCollection *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  unsigned int LastError; // edi
  __int64 v5; // rdx
  WCHAR *v6; // rax
  const struct _XC_SCHEMA_LOCATION *v7; // rcx
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdi
  char *v11; // r8
  WCHAR v12; // ax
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
      v7 = v5 == 0 ? (const struct _XC_SCHEMA_LOCATION *)0x80070057LL : 0LL;
      if ( v5 )
        v8 = 260 - v5;
      else
        v8 = 0LL;
      if ( v5 )
      {
        v9 = (WCHAR *)Buffer + v8;
        v10 = 260 - v8;
        if ( 260 != v8 )
        {
          v5 = 2147483646LL;
          v11 = (char *)((char *)L"\\L2Schemas\\" - (char *)v9);
          do
          {
            if ( !v5 )
              break;
            v12 = *(WCHAR *)((char *)v9 + (_QWORD)v11);
            if ( !v12 )
              break;
            *v9 = v12;
            --v5;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v13 = v9 - 1;
        if ( v10 )
          v13 = v9;
        *v13 = 0;
        v7 = v10 == 0 ? (const struct _XC_SCHEMA_LOCATION *)0x8007007ALL : 0LL;
        if ( v10 )
          goto LABEL_23;
      }
      LastError = (unsigned __int16)v7;
      if ( ((unsigned int)v7 & 0x1FFF0000) != 0x70000 )
        LastError = (unsigned int)v7;
      if ( !LastError )
      {
LABEL_23:
        LastError = XcCreateSchemaCollection(v7, v5, Buffer, &v15);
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
