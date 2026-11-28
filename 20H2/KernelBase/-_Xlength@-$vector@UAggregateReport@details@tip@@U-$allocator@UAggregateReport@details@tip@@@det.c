/*
 * XREFs of ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0358
 * Callers:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800A6120 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x1800A621C (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A6324 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x1800A642C (--$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@-$vector@UAggregateReport@details@tip@@.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A65C4 (--$_Emplace_reallocate@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$al.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A6788 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@-$vector@UTestIdentifierAndProps@de.c)
 *     ??$_Reallocate_for@V_lambda_b3838301b07aa1e3fa3099f0e774e453_@@PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@AEAAAEAV01@_KV_lambda_b3838301b07aa1e3fa3099f0e774e453_@@PEBD@Z @ 0x1800A8EA8 (--$_Reallocate_for@V_lambda_b3838301b07aa1e3fa3099f0e774e453_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     ??0?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@@Z @ 0x1800AA1D4 (--0-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@details_ab.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800ACF78 (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z @ 0x1800B1638 (-reserve@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B2D88 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall __noreturn std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength(
        const char *a1)
{
  std::_Xlength_error(a1);
}
