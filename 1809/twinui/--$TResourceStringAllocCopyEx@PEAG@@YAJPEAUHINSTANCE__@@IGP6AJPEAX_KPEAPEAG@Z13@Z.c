/*
 * XREFs of ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1804090B0
 * Callers:
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180250E80 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180254ED8 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     SHFormatResMessageArgAllocVA @ 0x18040519C (SHFormatResMessageArgAllocVA.c)
 * Callees:
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ResourceStringFindAndSizeEx @ 0x1804091C8 (ResourceStringFindAndSizeEx.c)
 */

__int64 __fastcall TResourceStringAllocCopyEx<unsigned short *>(
        HMODULE a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 (__fastcall *a4)(_QWORD, size_t, char **),
        void *Src,
        char *a6)
{
  _QWORD *v6; // rsi
  int v8; // ebx
  size_t v9; // rdi
  unsigned __int16 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v6 = a6;
  *(_QWORD *)a6 = 0LL;
  v8 = ResourceStringFindAndSizeEx(a1, (__int64)&v11);
  if ( v8 >= 0 )
  {
    v9 = 2LL * v11;
    v8 = a4(0LL, v9 + 2, &a6);
    if ( v8 >= 0 )
    {
      memcpy_0(a6, Src, v9);
      *(_WORD *)&a6[v9] = 0;
      *v6 = a6;
    }
  }
  return (unsigned int)v8;
}
