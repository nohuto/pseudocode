/*
 * XREFs of ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800B0210
 * Callers:
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0594 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
        Microsoft::Diagnostics::ConditionalTimer *this,
        const struct Microsoft::Diagnostics::ConditionalTimer::Config *a2,
        struct Microsoft::Diagnostics::WideStringStream *a3)
{
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v6; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax

  appended = Microsoft::Diagnostics::WideStringStream::AppendString(a3, L" AC: ", 5uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, *(_DWORD *)a2);
  v6 = Microsoft::Diagnostics::WideStringStream::AppendString(a3, L" BatH: ", 7uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, *((_DWORD *)a2 + 1));
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(a3, L" BatL: ", 7uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, *((_DWORD *)a2 + 2));
  v8 = Microsoft::Diagnostics::WideStringStream::AppendString(a3, L" BatC: ", 7uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, *((_DWORD *)a2 + 3));
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(a3, L" CostN: ", 8uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *((_DWORD *)a2 + 4));
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(a3, L" BatSav: ", 9uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, *((_DWORD *)a2 + 5));
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(a3, L" BatThresh: ", 0xCuLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, *((_DWORD *)a2 + 6));
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(a3, L" ConnS: ", 8uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, *((_DWORD *)a2 + 7));
}
