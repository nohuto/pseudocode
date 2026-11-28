/*
 * XREFs of ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18026C190
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802704A0 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180429098 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CStoreHandler::GetUIName(CStoreHandler *this, unsigned __int16 **a2, int a3)
{
  _WORD *v3; // r9
  void *v5; // [rsp+20h] [rbp-18h]

  v3 = (_WORD *)*((_QWORD *)this + 3);
  if ( v3 && *v3 )
    return SHFormatResMessageArgAlloc(&_ImageBase, 3107LL, a2, v3);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             (int)&_ImageBase,
             3119,
             a3,
             (int)&ResourceStringAllocCopyExCoAlloc,
             v5,
             a2);
}
