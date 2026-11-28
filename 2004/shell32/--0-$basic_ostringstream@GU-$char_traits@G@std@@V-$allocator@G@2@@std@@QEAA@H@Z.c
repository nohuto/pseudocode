/*
 * XREFs of ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180128C24
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800A98D8 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(__int64 a1)
{
  *(_QWORD *)a1 = &std::basic_ostringstream<unsigned short>::`vbtable';
  std::basic_ios<unsigned short>::basic_ios<unsigned short>(a1 + 136);
  std::basic_ostream<unsigned short>::basic_ostream<unsigned short>(a1, a1 + 8, 0LL, 0LL);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ostringstream<unsigned short>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 136;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(a1 + 8);
  *(_QWORD *)(a1 + 8) = &std::basic_stringbuf<unsigned short>::`vftable';
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 4;
  return a1;
}
