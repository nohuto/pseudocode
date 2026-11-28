/*
 * XREFs of PopulateFunctionDescriptorElement @ 0x1C002E718
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x1C002E598 (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x1C002CDD4 (BuildIds.c)
 *     CountListEntries @ 0x1C002DB14 (CountListEntries.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002DC70 (DestroyFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorElement(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  _QWORD *v3; // rdi
  char v7; // al
  __int64 v8; // r8
  char v9; // bl
  _QWORD *Pool2; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // r8
  int v13; // ebx

  v3 = (_QWORD *)(a2 + 16);
  v7 = CountListEntries((_QWORD **)(a2 + 16));
  *(_DWORD *)(v8 + 64) = 0;
  v9 = v7;
  *(_BYTE *)(v8 + 1) = v7 + 1;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8LL * (unsigned __int8)(v7 + 1), 1130525525LL);
  a3->Buffer = (wchar_t *)Pool2;
  if ( Pool2 )
  {
    v11 = Pool2 + 1;
    v12 = (_QWORD *)*v3;
    *Pool2 = *(_QWORD *)(a2 + 32);
    if ( v9 )
    {
      do
      {
        if ( v12 == v3 )
          break;
        *v11++ = v12[4];
        v12 = (_QWORD *)*v12;
        --v9;
      }
      while ( v9 );
      if ( v9 )
        goto LABEL_8;
    }
    if ( v12 != v3 )
LABEL_8:
      v13 = -1073741595;
    else
      v13 = BuildIds(a1, a2, a3);
  }
  else
  {
    v13 = -1073741670;
  }
  if ( v13 < 0 )
    DestroyFunctionDescriptorElement(a3);
  return (unsigned int)v13;
}
