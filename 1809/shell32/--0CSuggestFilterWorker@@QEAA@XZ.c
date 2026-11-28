/*
 * XREFs of ??0CSuggestFilterWorker@@QEAA@XZ @ 0x180301B0C
 * Callers:
 *     CSuggestFilterWorker_CreateInstance @ 0x180303F40 (CSuggestFilterWorker_CreateInstance.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18007ADF8 (--0CFrameWorkItem@@QEAA@XZ.c)
 */

CSuggestFilterWorker *__fastcall CSuggestFilterWorker::CSuggestFilterWorker(CSuggestFilterWorker *this)
{
  CFrameWorkItem::CFrameWorkItem((CSuggestFilterWorker *)((char *)this + 8));
  *(_QWORD *)this = &CSuggestFilterWorker::`vftable'{for `ISuggestFilterWorker'};
  *((_QWORD *)this + 1) = &CSuggestFilterWorker::`vftable'{for `CFrameWorkItem'};
  *((_DWORD *)this + 18) = 1;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  return this;
}
