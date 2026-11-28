/*
 * XREFs of ??1OsInformation@@QEAA@XZ @ 0x1801D8F58
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801D8CB4 (--1CTpRequestMessage@@UEAA@XZ.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall OsInformation::~OsInformation(OsInformation *this)
{
  CString::UnInitialize((OsInformation *)((char *)this + 264), 1);
  CString::UnInitialize((OsInformation *)((char *)this + 248), 1);
  CString::UnInitialize((OsInformation *)((char *)this + 232), 1);
  CString::UnInitialize((OsInformation *)((char *)this + 216), 1);
  CString::UnInitialize((OsInformation *)((char *)this + 200), 1);
  CString::UnInitialize((OsInformation *)((char *)this + 184), 1);
  CString::UnInitialize((OsInformation *)((char *)this + 160), 1);
  CString::UnInitialize((OsInformation *)((char *)this + 120), 1);
  CString::UnInitialize((OsInformation *)((char *)this + 80), 1);
}
