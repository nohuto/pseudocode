/*
 * XREFs of ?QueryCancel@CProgressDialog@@UEAAJPEAH@Z @ 0x18039FA40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z @ 0x18039F2E0 (-GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z.c)
 */

__int64 __fastcall CProgressDialog::QueryCancel(CProgressDialog *this, int *a2)
{
  int v3; // ebx
  __int64 result; // rax
  enum PDOPSTATUS v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0;
  result = CProgressDialog::GetOperationStatus((CProgressDialog *)((char *)this - 40), &v5);
  if ( (int)result >= 0 )
  {
    LOBYTE(v3) = v5 == PDOPS_CANCELLED;
    *a2 = v3;
  }
  return result;
}
