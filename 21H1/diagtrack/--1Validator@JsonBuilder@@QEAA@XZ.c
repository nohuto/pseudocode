/*
 * XREFs of ??1Validator@JsonBuilder@@QEAA@XZ @ 0x180124F5C
 * Callers:
 *     _JsonBuilder::ValidateData_::_1_::dtor$0 @ 0x1802AD040 (_JsonBuilder--ValidateData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::Validator::~Validator(JsonBuilder::Validator *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
