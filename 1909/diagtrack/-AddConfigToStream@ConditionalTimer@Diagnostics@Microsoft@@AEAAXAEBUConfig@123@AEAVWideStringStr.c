/*
 * XREFs of ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800C5C7C
 * Callers:
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C5EC8 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
        Microsoft::Diagnostics::ConditionalTimer *this,
        const struct Microsoft::Diagnostics::ConditionalTimer::Config *a2,
        struct Microsoft::Diagnostics::WideStringStream *a3)
{
  _WORD *v5; // rax
  _WORD *v6; // rax
  _WORD *v7; // rax
  _WORD *v8; // rax
  _WORD *v9; // rax

  v5 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, (__int64)L" AC: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v5, *(_DWORD *)a2);
  v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, (__int64)L" Bat: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, *((_DWORD *)a2 + 1));
  v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, (__int64)L" CostN: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, *((_DWORD *)a2 + 2));
  v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, (__int64)L" ConnS: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, *((_DWORD *)a2 + 3));
  v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, (__int64)L" Quiet: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *((_DWORD *)a2 + 4));
}
