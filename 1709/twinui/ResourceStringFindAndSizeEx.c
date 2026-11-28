/*
 * XREFs of ResourceStringFindAndSizeEx @ 0x1804831DC
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1804830DC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 * Callees:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180482FC0 (-HRESULTFromLastErrorError@@YAJXZ.c)
 */

__int64 __fastcall ResourceStringFindAndSizeEx(
        HMODULE hInstance,
        unsigned int uId,
        unsigned __int16 ppch,
        const wchar_t **plen,
        unsigned __int16 *hInstance_0)
{
  char v6; // di
  HRSRC Resource; // rax
  unsigned int v9; // ebx
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rdx
  unsigned int v12; // edi
  __int64 v13; // rax
  unsigned __int16 v14; // r8

  v6 = uId;
  Resource = FindResourceExW(hInstance, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((uId >> 4) + 1), 0);
  v9 = 0;
  if ( Resource && (v10 = LoadResource(hInstance, Resource)) != 0LL )
  {
    v11 = (unsigned __int16 *)LockResource(v10);
    if ( v11 )
    {
      v12 = v6 & 0xF;
      if ( v12 )
      {
        v13 = v12;
        do
        {
          v11 += (unsigned int)*v11 + 1;
          --v13;
        }
        while ( v13 );
      }
      if ( plen )
      {
        v14 = *v11;
        *plen = (const wchar_t *)((unsigned __int64)(v11 + 1) & -(__int64)(*v11 != 0));
        *hInstance_0 = v14;
      }
      else if ( hInstance_0 )
      {
        *hInstance_0 = *v11;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    return HRESULTFromLastErrorError();
  }
  return v9;
}
