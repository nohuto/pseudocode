/*
 * XREFs of __DllMainCRTStartup @ 0x1800EE010
 * Callers:
 *     _DllMainCRTStartup @ 0x1800EDFD0 (_DllMainCRTStartup.c)
 * Callees:
 *     _CRT_INIT @ 0x1800EDD94 (_CRT_INIT.c)
 *     _XcptFilter_0 @ 0x1800EEA70 (_XcptFilter_0.c)
 *     DllMain @ 0x1800F647C (DllMain.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DllMainCRTStartup(HINSTANCE__ *hDllHandle, __int64 dwReason, void *lpreserved)
{
  unsigned int v3; // edi
  unsigned int v5; // ebx
  int v6; // eax

  v3 = dwReason;
  v5 = 1;
  if ( (unsigned int)dwReason <= 1 )
    _native_dllmain_reason = dwReason;
  if ( (_DWORD)dwReason || _proc_attached )
  {
    if ( (unsigned int)(dwReason - 1) > 1 )
      goto LABEL_13;
    if ( pRawDllMain )
    {
      v6 = _rawdllmain_called;
      if ( (_DWORD)dwReason == 1 )
        v6 = 1;
      _rawdllmain_called = v6;
      v5 = pRawDllMain(hDllHandle, dwReason, lpreserved);
    }
    if ( v5 )
    {
      v5 = CRT_INIT(hDllHandle, v3, lpreserved);
      if ( v5 )
      {
LABEL_13:
        v5 = DllMain(hDllHandle, v3, lpreserved);
        if ( v3 == 1 && !v5 )
        {
          DllMain(hDllHandle, 0, 0LL);
          CRT_INIT(hDllHandle, 0, 0LL);
          if ( pRawDllMain )
            pRawDllMain(hDllHandle, 0, 0LL);
        }
        if ( !v3 || v3 == 3 )
        {
          v5 = CRT_INIT(hDllHandle, v3, lpreserved);
          if ( pRawDllMain )
          {
            if ( _rawdllmain_called )
              v5 = pRawDllMain(hDllHandle, v3, lpreserved);
          }
        }
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v3 <= 1 )
    _native_dllmain_reason = -1;
  return v5;
}
