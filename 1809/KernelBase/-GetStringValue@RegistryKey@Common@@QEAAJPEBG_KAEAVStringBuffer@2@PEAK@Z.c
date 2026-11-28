/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18001E6F4
 * Callers:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180018E98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18001E4A0 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180045B68 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800E4DC8 (AppXLookupPerMachineValue.c)
 * Callees:
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001E7BC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001ED80 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001EDEC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::RegistryKey::GetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4,
        LPDWORD a5)
{
  DWORD *lpType; // r15
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  __int64 result; // rax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+68h] [rbp+20h] BYREF

  lpType = a5;
  while ( 1 )
  {
    v10 = (unsigned __int16 *)*((_QWORD *)a4 + 1);
    if ( v10 )
    {
      v11 = 1;
      if ( *((_DWORD *)a4 + 4) )
        v11 = *((_DWORD *)a4 + 4);
    }
    else
    {
      v11 = 0;
    }
    result = Common::RegistryKey::GetStringValue(this, a2, v11, &v17, v10, lpType);
    if ( !(_DWORD)result && v17 <= v11 )
      break;
    if ( (_DWORD)result != -2147024662 && ((_DWORD)result || v17 <= v11) )
      return result;
    if ( v17 > a3 )
    {
      v14 = 645LL;
      goto LABEL_20;
    }
    v13 = Common::StringBuffer::SetCapacity(a4, v17);
    if ( v13 < 0 )
    {
      v14 = 646LL;
      goto LABEL_21;
    }
  }
  if ( v17 <= a3 )
    return Common::StringBuffer::SetLength(a4, v17);
  v14 = 639LL;
LABEL_20:
  v13 = -2147016669;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)(unsigned int)v13,
    v15);
  return (unsigned int)v13;
}
