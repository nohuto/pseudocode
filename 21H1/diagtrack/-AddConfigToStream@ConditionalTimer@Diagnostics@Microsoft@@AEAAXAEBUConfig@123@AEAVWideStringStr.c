/*
 * XREFs of ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800E2FD4
 * Callers:
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2E70 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
        Microsoft::Diagnostics::ConditionalTimer *this,
        const struct Microsoft::Diagnostics::ConditionalTimer::Config *a2,
        struct Microsoft::Diagnostics::WideStringStream *a3)
{
  unsigned __int64 *v5; // rax
  unsigned __int64 *v6; // rax
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // rax

  v5 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" AC: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v5, *(_DWORD *)a2);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" Bat: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, *((_DWORD *)a2 + 1));
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" CostN: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, *((_DWORD *)a2 + 2));
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" ConnS: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, *((_DWORD *)a2 + 3));
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" Quiet: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *((_DWORD *)a2 + 4));
}
