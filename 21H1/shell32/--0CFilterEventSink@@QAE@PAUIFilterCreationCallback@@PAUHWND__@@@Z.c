/*
 * XREFs of ??0CFilterEventSink@@QAE@PAUIFilterCreationCallback@@PAUHWND__@@@Z @ 0x69C0BB02
 * Callers:
 *     _CFilterEventSink_CreateInstance@16 @ 0x69C0C7A4 (_CFilterEventSink_CreateInstance@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CFilterEventSink *__thiscall CFilterEventSink::CFilterEventSink(
        CFilterEventSink *this,
        struct IFilterCreationCallback *a2,
        HWND a3)
{
  *(_DWORD *)this = &CFilterEventSink::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = GetCurrentThreadId();
  *((_DWORD *)this + 4) = a2;
  (*(void (__thiscall **)(_DWORD, struct IFilterCreationCallback *))(*(_DWORD *)a2 + 4))(
    *(_DWORD *)(*(_DWORD *)a2 + 4),
    a2);
  return this;
}
