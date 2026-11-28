/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18025FB04
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x18025F8E0 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x18025EEC8 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18025F680 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x1802600EC (-ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z.c)
 */

__int64 __fastcall ResourceHolder::Open(
        const struct ProviderWrapper **this,
        const wchar_t *a2,
        wchar_t *a3,
        const wchar_t *a4,
        const struct _GUID *a5)
{
  __int64 result; // rax
  __int64 v7; // rsi
  const struct ProviderWrapper *v8; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  unsigned int i; // edx
  const struct ProviderWrapper *v12; // rax
  bool v13; // zf
  __int64 v14; // r11
  __int64 v15; // rax
  unsigned int v16; // edi
  unsigned int v17; // [rsp+20h] [rbp-28h]

  result = ResourceHolder::LoadAndValidateGlobalResource((ResourceHolder *)this, a2, a3, a4, v17);
  if ( !(_DWORD)result )
  {
    v7 = *((unsigned int *)this + 6);
    v8 = *this;
    if ( (const struct ProviderWrapper *)((char *)*this + v7) < *this )
      goto LABEL_19;
    v9 = (unsigned __int64)*this + v7;
    v10 = (unsigned __int64)v8 + 16;
    for ( i = 0; ; ++i )
    {
      v12 = this[1];
      v13 = i == *((_DWORD *)v12 + 3);
      if ( i >= *((_DWORD *)v12 + 3) )
        break;
      if ( v10 <= (unsigned __int64)v8 )
        goto LABEL_19;
      if ( v10 >= v9 )
        goto LABEL_19;
      if ( v10 + 20 < v10 )
        goto LABEL_19;
      if ( v10 + 20 > v9 )
        goto LABEL_19;
      v14 = *(unsigned int *)(v10 + 16);
      if ( (int)v14 + 16 < (unsigned int)v14 || (int)v14 + 16 > (unsigned int)v7 )
        goto LABEL_19;
      v15 = *(_QWORD *)v10 - *(_QWORD *)&a5->Data1;
      if ( *(_QWORD *)v10 == *(_QWORD *)&a5->Data1 )
        v15 = *(_QWORD *)(v10 + 8) - *(_QWORD *)a5->Data4;
      if ( !v15 )
      {
        this[2] = (const struct ProviderWrapper *)((char *)v8 + v14);
        v13 = i == *((_DWORD *)this[1] + 3);
        break;
      }
      v10 += 20LL;
    }
    if ( v13 )
    {
LABEL_19:
      ResourceHolder::Close((ResourceHolder *)this);
      return 13LL;
    }
    else
    {
      v16 = ResourceHolder::ValidateProviderEntry((ResourceHolder *)this, this[2], v9);
      if ( v16 )
        ResourceHolder::Close((ResourceHolder *)this);
      return v16;
    }
  }
  return result;
}
