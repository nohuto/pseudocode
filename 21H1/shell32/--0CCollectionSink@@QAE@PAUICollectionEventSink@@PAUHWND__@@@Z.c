/*
 * XREFs of ??0CCollectionSink@@QAE@PAUICollectionEventSink@@PAUHWND__@@@Z @ 0x6994B767
 * Callers:
 *     _WrapSinkAndAdviseCollection@16 @ 0x6994B6D8 (_WrapSinkAndAdviseCollection@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CCollectionSink *__thiscall CCollectionSink::CCollectionSink(
        CCollectionSink *this,
        struct ICollectionEventSink *a2,
        HWND a3)
{
  *(_DWORD *)this = &CCollectionSink::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = GetCurrentThreadId();
  *((_DWORD *)this + 4) = a2;
  (*(void (__thiscall **)(_DWORD, struct ICollectionEventSink *))(*(_DWORD *)a2 + 4))(
    *(_DWORD *)(*(_DWORD *)a2 + 4),
    a2);
  return this;
}
