/*
 * XREFs of ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x18027E5B8
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18008F3A0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 */

__int64 __fastcall CWaitTask::Initialize(
        CWaitTask *this,
        void *a2,
        unsigned int a3,
        void *const *a4,
        void **a5,
        unsigned int *a6)
{
  signed int Error; // ebx
  void *v11; // rcx
  HANDLE EventW; // rax
  unsigned int v13; // eax
  unsigned int v14; // ecx
  size_t v15; // rax
  unsigned __int64 v16; // kr00_8
  void *v17; // rax

  Error = 0;
  *a5 = 0LL;
  *a6 = 0;
  *((_DWORD *)this + 11) = 0;
  v11 = (void *)*((_QWORD *)this + 74);
  if ( v11 )
  {
    if ( ResetEvent(v11) )
      goto LABEL_6;
    goto LABEL_5;
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 74) = EventW;
  if ( !EventW )
  {
LABEL_5:
    Error = ResultFromKnownLastError();
LABEL_6:
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  v13 = 62;
  *((_QWORD *)this + 10) = a2;
  if ( a3 <= 0x3E )
    v13 = a3;
  v14 = v13;
  v16 = v13;
  v15 = 8LL * v13;
  *((_DWORD *)this + 19) = v14;
  if ( is_mul_ok(v16, 8uLL) )
  {
    Error = 0;
    memcpy_0((char *)this + 88, a4, v15);
    *a6 = *((_DWORD *)this + 19);
    v17 = (void *)*((_QWORD *)this + 74);
    ++*((_DWORD *)this + 19);
    *a5 = v17;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)Error;
}
