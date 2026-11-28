/*
 * XREFs of ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1803FB2D8
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1803FB570 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z @ 0x1803FA5C0 (-VarTypeFromStringCch@@YAJPEBGHPEAG@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1803FBB40 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1803FC264 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessAttributes(XmlToPropsEngine *this, struct COpenMetadataProp *a2)
{
  unsigned int v4; // edi
  int i; // ebx
  const WCHAR *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  const WCHAR *v11; // r15
  int v12; // eax
  int v13; // eax
  const WCHAR *v14; // r15
  __int64 v15; // rbx
  __int64 *v16; // rbx
  __int64 v17; // [rsp+20h] [rbp-30h]
  PCWSTR psz1; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v20[8]; // [rsp+40h] [rbp-10h] BYREF

  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), v20);
  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 64LL))(*((_QWORD *)this + 1));
        !i;
        i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1)) )
  {
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
           *((_QWORD *)this + 1),
           &psz2,
           0LL) >= 0 )
    {
      if ( a2 )
      {
        if ( StrCmpIW(L"schema", psz2) )
        {
          if ( !StrCmpIW(L"name", psz2) )
          {
            if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
                   *((_QWORD *)this + 1),
                   &psz1,
                   0LL) >= 0 )
            {
              v7 = psz1;
              CoTaskMemFree(*(LPVOID *)a2);
              if ( v7 && *v7 )
              {
                v10 = -1LL;
                do
                  ++v10;
                while ( v7[v10] );
                _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v7, v10, v17, (char **)a2);
              }
              else
              {
                *(_QWORD *)a2 = 0LL;
              }
            }
            continue;
          }
          if ( !StrCmpIW(L"type", psz2) )
          {
            if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
                   *((_QWORD *)this + 1),
                   &psz1,
                   0LL) >= 0 )
            {
              v11 = psz1;
              if ( psz1 )
              {
                v12 = lstrlenW(psz1);
                v13 = VarTypeFromStringCch(v11, v12, (unsigned __int16 *)a2 + 4);
              }
              else
              {
                v13 = -2147467259;
              }
              if ( v13 < 0 )
                *((_WORD *)a2 + 4) = 31;
            }
            continue;
          }
LABEL_37:
          XmlToPropsEngine::_StoreUnmappedEntity(this, XmlNodeType_Attribute);
          continue;
        }
        i = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
              *((_QWORD *)this + 1),
              &psz1,
              0LL);
        if ( i >= 0 && UrlCompareW(psz1, L"http://schemas.microsoft.com/windows/2008/propertynamespace", 0) )
        {
          CoTaskMemFree(*(LPVOID *)a2);
          *(_QWORD *)a2 = 0LL;
          *((_WORD *)a2 + 4) = 31;
          break;
        }
      }
      else
      {
        v14 = psz2;
        v15 = *(_QWORD *)(*(_QWORD *)this + 8LL);
        if ( v15 )
          v16 = *(__int64 **)(v15 + 32);
        else
          v16 = 0LL;
        if ( !v16 )
          goto LABEL_37;
        do
        {
          if ( *((_DWORD *)v16 + 2) == 1 && !StrCmpIW((PCWSTR)v16[2], v14) )
            break;
          if ( *((_DWORD *)v16 + 2) == 3 && !StrCmpIW((PCWSTR)v16[2], v14) )
            break;
          v16 = (__int64 *)*v16;
        }
        while ( v16 );
        if ( !v16 )
          goto LABEL_37;
        XmlToPropsEngine::_SaveStringValueIntoPropStore(this, (const struct XMLPROP_ITEM *)v16);
      }
    }
  }
  if ( i != 1 )
    return (unsigned int)i;
  return v4;
}
