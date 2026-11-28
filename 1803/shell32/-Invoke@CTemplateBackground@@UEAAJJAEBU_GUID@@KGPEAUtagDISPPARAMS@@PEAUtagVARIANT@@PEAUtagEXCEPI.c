/*
 * XREFs of ?Invoke@CTemplateBackground@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18006D290
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x18006D2DC (-_SetFolderType@CTemplateBackground@@AEAAJXZ.c)
 */

__int64 __fastcall CTemplateBackground::Invoke(
        CTemplateBackground *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  if ( a2 == 199 )
    CTemplateBackground::_SetFolderType((CTemplateBackground *)((char *)this - 224));
  return a2 != 199 ? 0x80070057 : 0;
}
