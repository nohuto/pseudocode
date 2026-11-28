/*
 * XREFs of ??1OsInformation@@QEAA@XZ @ 0x1800BB32C
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1800BAF8C (--1CTpRequestMessage@@UEAA@XZ.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180126FE0 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall OsInformation::~OsInformation(OsInformation *this)
{
  CString::UnInitialize((OsInformation *)((char *)this + 280), 1);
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
