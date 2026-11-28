/*
 * XREFs of ??$AppendNumberString@K@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004032C
 * Callers:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800517D4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800CDAC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     swprintf_s @ 0x18000C3F0 (swprintf_s.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<unsigned long>(
        Microsoft::Diagnostics::WideStringStream *this,
        const wchar_t *a2,
        unsigned int a3)
{
  const wchar_t *v6; // rcx
  __int16 v7; // dx
  const wchar_t *v8; // r8
  int v9; // eax
  wchar_t Buffer[24]; // [rsp+30h] [rbp-58h] BYREF

  memset_0(Buffer, 0, 0x2AuLL);
  if ( *((_WORD *)this + 16) == 1 )
  {
    v6 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v6 = *(const wchar_t **)a2;
    v7 = 88;
  }
  else
  {
    if ( *((_WORD *)this + 16) != 2 )
      goto LABEL_10;
    v6 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v6 = *(const wchar_t **)a2;
    v7 = 111;
  }
  v6[*((_QWORD *)a2 + 2) - 1] = v7;
LABEL_10:
  v8 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v8 = *(const wchar_t **)a2;
  v9 = swprintf_s(Buffer, 0x15uLL, v8, a3, -2LL, a2);
  if ( v9 != -1 )
    this = Microsoft::Diagnostics::WideStringStream::AppendString(this, Buffer, v9);
  std::wstring::_Tidy_deallocate((__int64)a2);
  return this;
}
