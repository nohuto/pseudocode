/*
 * XREFs of ??_GCMockSuggestionsTask@@UAEPAXI@Z @ 0x69CAE290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMockSuggestionsTask@@UAE@XZ @ 0x69CAE1BC (--1CMockSuggestionsTask@@UAE@XZ.c)
 */

CMockSuggestionsTask *__thiscall CMockSuggestionsTask::`scalar deleting destructor'(
        CMockSuggestionsTask *this,
        char a2)
{
  CMockSuggestionsTask::~CMockSuggestionsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
