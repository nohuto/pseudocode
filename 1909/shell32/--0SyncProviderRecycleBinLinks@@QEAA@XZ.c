/*
 * XREFs of ??0SyncProviderRecycleBinLinks@@QEAA@XZ @ 0x18001ABD8
 * Callers:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001AAF4 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEA.c)
 * Callees:
 *     <none>
 */

SyncProviderRecycleBinLinks *__fastcall SyncProviderRecycleBinLinks::SyncProviderRecycleBinLinks(
        SyncProviderRecycleBinLinks *this)
{
  SyncProviderRecycleBinLinks *result; // rax

  DirectUI::Button::Button(this);
  *(_QWORD *)this = &SyncProviderRecycleBinLinks::`vftable';
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 28) = 0LL;
  result = this;
  *(_QWORD *)((char *)this + 212) = 31LL;
  return result;
}
