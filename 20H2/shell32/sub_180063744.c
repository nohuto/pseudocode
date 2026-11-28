/*
 * XREFs of sub_180063744 @ 0x180063744
 * Callers:
 *     sub_180063514 @ 0x180063514 (sub_180063514.c)
 *     sub_1804AE8F0 @ 0x1804AE8F0 (sub_1804AE8F0.c)
 * Callees:
 *     sub_180063814 @ 0x180063814 (sub_180063814.c)
 *     sub_1800638BC @ 0x1800638BC (sub_1800638BC.c)
 *     memset @ 0x180112A6C (memset.c)
 */

char __fastcall sub_180063744(__int64 a1, unsigned int a2, char *a3)
{
  HANDLE PropW; // r12
  char v7; // bl
  __int64 v8; // rdi

  memset(a3, 0, 16LL * a2);
  PropW = GetPropW(*(HWND *)(a1 + 224), L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v7 = 1;
  v8 = 0LL;
  do
  {
    if ( (unsigned int)v8 >= a2 )
      break;
    if ( (unsigned int)sub_1800638BC(*(_QWORD *)(a1 + 8 * v8 + 296), &a3[16 * (unsigned int)v8], 1LL) )
    {
      v7 = 1;
      if ( PropW == *(HANDLE *)(a1 + 8 * v8 + 296) )
        sub_180063814(a1, &a3[16 * (unsigned int)v8]);
    }
    else
    {
      v7 = 0;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( v7 );
  return v7;
}
