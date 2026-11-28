/*
 * XREFs of ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802FE920
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800192F4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FF670 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectColumnCommandBase::GetTitle(
        CSelectColumnCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  char *v4; // rsi
  const struct _GUID *v5; // rdx
  unsigned __int16 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  int ViewSettingsFromSite; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  void *v14; // [rsp+20h] [rbp-258h]
  void *v15[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-238h] BYREF

  v15[0] = 0LL;
  v4 = (char *)this + 64;
  if ( (unsigned int)operator==((__int64)this + 64, (__int64)&PKEY_Null) )
  {
    v8 = TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           4256LL,
           v6,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v14,
           (char *)a3);
LABEL_8:
    ViewSettingsFromSite = v8;
    goto LABEL_9;
  }
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)(v7 - 8), v5, v15);
  if ( ViewSettingsFromSite >= 0 )
  {
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, char *, WCHAR *, __int64))(*(_QWORD *)v15[0] + 136LL))(
                             v15[0],
                             v4,
                             v16,
                             260LL);
    if ( ViewSettingsFromSite >= 0 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v16[v12] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v16, v12, (__int64)v14, (char **)a3);
      goto LABEL_8;
    }
  }
LABEL_9:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v15);
  return (unsigned int)ViewSettingsFromSite;
}
