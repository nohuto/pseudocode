/*
 * XREFs of ??1TaskStack@details@Concurrency@@QEAA@XZ @ 0x1801DD140
 * Callers:
 *     sub_1801DC965 @ 0x1801DC965 (sub_1801DC965.c)
 * Callees:
 *     WindowsDeleteStringBuffer @ 0x18011D64B (WindowsDeleteStringBuffer.c)
 */

void __fastcall Concurrency::details::TaskStack::~TaskStack(Concurrency::details::TaskStack *this)
{
  HSTRING_BUFFER v1; // rcx

  v1 = (HSTRING_BUFFER)*((_QWORD *)this + 1);
  if ( v1 )
    WindowsDeleteStringBuffer(v1);
}
