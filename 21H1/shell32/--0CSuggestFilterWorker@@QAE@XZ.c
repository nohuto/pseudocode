/*
 * XREFs of ??0CSuggestFilterWorker@@QAE@XZ @ 0x69B42405
 * Callers:
 *     _CSuggestFilterWorker_CreateInstance@12 @ 0x69B441F0 (_CSuggestFilterWorker_CreateInstance@12.c)
 * Callees:
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 */

CSuggestFilterWorker *__thiscall CSuggestFilterWorker::CSuggestFilterWorker(CSuggestFilterWorker *this)
{
  CFrameWorkItem::CFrameWorkItem((CSuggestFilterWorker *)((char *)this + 4));
  *(_DWORD *)this = &CSuggestFilterWorker::`vftable'{for `ISuggestFilterWorker'};
  *((_DWORD *)this + 1) = &CSuggestFilterWorker::`vftable'{for `CFrameWorkItem'};
  *((_DWORD *)this + 11) = 1;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  return this;
}
