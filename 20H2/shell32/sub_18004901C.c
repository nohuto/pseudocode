/*
 * XREFs of sub_18004901C @ 0x18004901C
 * Callers:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_180049858 @ 0x180049858 (sub_180049858.c)
 *     sub_1800B97A0 @ 0x1800B97A0 (sub_1800B97A0.c)
 *     sub_1800CDBFC @ 0x1800CDBFC (sub_1800CDBFC.c)
 *     sub_1801BA6F8 @ 0x1801BA6F8 (sub_1801BA6F8.c)
 *     sub_1801BB4A0 @ 0x1801BB4A0 (sub_1801BB4A0.c)
 *     sub_1801C3BC0 @ 0x1801C3BC0 (sub_1801C3BC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall sub_18004901C(DWORD dwFlags, SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rax
  LPVOID v5; // rax
  void (__fastcall *v6)(HANDLE, LPVOID); // rdi
  LPVOID v7; // rbx
  HANDLE v8; // rax

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, dwFlags, dwBytes);
  v6 = (void (__fastcall *)(HANDLE, LPVOID))qword_1806D9EA0;
  v7 = v5;
  if ( qword_1806D9EA0 )
  {
    v8 = GetProcessHeap();
    v6(v8, v7);
  }
  return v7;
}
