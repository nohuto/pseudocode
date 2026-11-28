/*
 * XREFs of ??$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QAEXPBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@K@Z @ 0x69B369AD
 * Callers:
 *     _lambda_3fc0ab1ef6612611fc6fb3ccd011a839_::_lambda_invoker_stdcall_ @ 0x69B367B0 (_lambda_3fc0ab1ef6612611fc6fb3ccd011a839_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??R?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QBEXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z @ 0x69B3711F (--R-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QBEXABUPINNED_PEO.c)
 */

/*
 * Hex-Rays decompilation failed for ??$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QAEXPBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@K@Z @ 0x69B369AD
 * Reason: Hex-Rays returned no pseudocode for 0x69B369AD
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B369AD: mov     edi, edi
 * 0000000069B369AF: push    ebp; void *
 * 0000000069B369B0: mov     ebp, esp
 * 0000000069B369B2: cmp     [ebp+arg_4], 5Ch ; '\'
 * 0000000069B369B6: jz      short loc_69B369CA
 * 0000000069B369B8: mov     ecx, [ebp+4]
 * 0000000069B369BB: mov     edx, 382h
 * 0000000069B369C0: push    offset aOnecoreInterna_1; "onecore\\internal\\sdk\\inc\\wil\\Resou"...
 * 0000000069B369C5: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 0000000069B369CA: push    [ebp+arg_0]
 * 0000000069B369CD: add     ecx, 8
 * 0000000069B369D0: call    ??R?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QBEXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z; wistd::function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::operator()(CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)
 * 0000000069B369D5: pop     ebp
 * 0000000069B369D6: retn    8
 */
