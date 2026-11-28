/*
 * XREFs of ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180127180
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800088DC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$QueueTask@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7f891267008f91857a71cd52d09bf81e_@@@Z @ 0x180120124 (--$QueueTask@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x1801276BC (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 */

void __fastcall CActivationErrorPopup::OnListenedEvent(
        CActivationErrorPopup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, &v7) )
    {
      v5 = StrToID(L"ActionLink");
      if ( *(struct DirectUI::Element **)a3 == DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v5) )
      {
        if ( *((_QWORD *)this + 13) )
        {
          *((_DWORD *)this + 14) = 2;
          CActivationErrorPopup::_Close(this);
          if ( !*(_DWORD *)(*((_QWORD *)this + 3) + 88LL) )
          {
            v7 = (__int64 (__fastcall *)(char *))*((_QWORD *)this + 3);
            Windows::Internal::ComTaskPool::QueueTask<_lambda_7f891267008f91857a71cd52d09bf81e_>(v6, &v7);
          }
        }
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
