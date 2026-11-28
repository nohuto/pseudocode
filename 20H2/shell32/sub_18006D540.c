/*
 * XREFs of sub_18006D540 @ 0x18006D540
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006DAA0 @ 0x18006DAA0 (sub_18006DAA0.c)
 *     sub_18006DBD4 @ 0x18006DBD4 (sub_18006DBD4.c)
 *     sub_1800C5CB0 @ 0x1800C5CB0 (sub_1800C5CB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055E680 @ 0x18055E680 (sub_18055E680.c)
 */

void __fastcall sub_18006D540(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  __int64 v10; // rdi
  IUnknown *v11; // rcx
  BOOL v12; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 80) )
  {
    v10 = a1 - 232;
    if ( DirectUI::Element::GetRoot((DirectUI::Element *)(a1 - 232)) )
    {
      if ( !DirectUI::Value::IsEqual(a5, a6) && a3 == DirectUI::Element::ExtentProp() && (*(_DWORD *)(a3 + 8) & 3) == a4 )
      {
        if ( a2 == *(_QWORD *)(a1 + 80) )
        {
          if ( !(unsigned __int8)sub_1800C5CB0(v10) )
            goto LABEL_9;
          if ( (int)sub_18006DBD4(v10, &v14) < 0 )
            goto LABEL_9;
          if ( !v14 )
            goto LABEL_9;
          v11 = *(IUnknown **)(a1 - 16);
          if ( v11 )
          {
            if ( IUnknown_QueryService(v11, &stru_1805F6420, &stru_1805FBDA8, &ppvOut) >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) == 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              if ( !v12 )
                goto LABEL_9;
            }
          }
          if ( (int)sub_18055E680(v10) >= 0 )
            goto LABEL_9;
        }
        else if ( *(_QWORD *)(a1 + 88) && a2 == *(_QWORD *)(a1 + 88) )
        {
LABEL_9:
          sub_18006DAA0(v10);
        }
      }
    }
  }
}
