/*
 * XREFs of ??1OsInformation@@QEAA@XZ @ 0x180205A8C
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180120F5C (--1CTpRequestMessage@@UEAA@XZ.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18011E480 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall OsInformation::~OsInformation(void **this)
{
  CString::UnInitialize(this + 35, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 33, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 31, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 29, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 27, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 25, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 23, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 20, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 15, (const struct std::nothrow_t *)1);
  CString::UnInitialize(this + 10, (const struct std::nothrow_t *)1);
}
