/*
 * XREFs of ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180273974
 * Callers:
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18026B094 (--$Deserialize@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18026BC18 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18026BC54 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x180275820 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1802707A0 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x180270B24 (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x180272254 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1802722C0 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::InputBuffer::EofException(bond::InputBuffer *this, int a2)
{
  _QWORD *v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD pExceptionObject[7]; // [rsp+28h] [rbp-4A0h] BYREF
  _QWORD v13[138]; // [rsp+60h] [rbp-468h] BYREF

  v4 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v13);
  v5 = *((_DWORD *)this + 6);
  v6 = bond::detail::basic_string_stream<1024>::operator<<((__int64)v4, "Read out of bounds: ");
  v7 = bond::detail::basic_string_stream<1024>::operator<<(v6, a2);
  v8 = bond::detail::basic_string_stream<1024>::operator<<(v7, " bytes requested, offset: ");
  v9 = bond::detail::basic_string_stream<1024>::operator<<(v8, *((_DWORD *)this + 8));
  v10 = bond::detail::basic_string_stream<1024>::operator<<(v9, ", length: ");
  v11 = bond::detail::basic_string_stream<1024>::operator<<(v10, v5);
  bond::Exception::Exception((bond::Exception *)pExceptionObject, *(char **)(v11 + 1048));
  pExceptionObject[0] = &bond::StreamException::`vftable';
  throw (bond::StreamException *)pExceptionObject;
}
